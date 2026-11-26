
#include <ESP8266WiFi.h>
#include <KiwisIoT.h>

// WiFi Credentials
const char* ssid = "wifiname";
const char* pass = "wifipassword";

// KiwisIoT Topic ID
const char* topic = "KiwisIoT Topic ID";

// Sensor and Output Pins
#define VIBRATION_PIN D1
#define GREEN_LED D5
#define RED_LED D6
#define BUZZER D7

// KiwisIoT initialization
KiwisIoT kiwisiot(ssid, pass, topic);

// Vibration monitoring
unsigned long previousMillis = 0;
const unsigned long interval = 1000;

int lastStatus = -1;

void setup() {
  Serial.begin(115200);

  pinMode(VIBRATION_PIN, INPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  digitalWrite(GREEN_LED, LOW);
  digitalWrite(RED_LED, LOW);
  digitalWrite(BUZZER, LOW);

  Serial.println();
  Serial.println("Machine Vibration Monitoring");
  Serial.println("Connecting to KiwisIoT...");

  kiwisiot.begin();

  Serial.println("System Started!");
}

void loop() {

  // Maintain cloud communication
  kiwisiot.run();

  // Read vibration sensor
  int vibration = digitalRead(VIBRATION_PIN);

  // SW-420 modules commonly output LOW
  // when vibration is detected
  bool abnormal = (vibration == LOW);

  // Normal condition
  if (!abnormal) {
    digitalWrite(GREEN_LED, HIGH);
    digitalWrite(RED_LED, LOW);
    digitalWrite(BUZZER, LOW);
  }

  // Vibration detected
  else {
    digitalWrite(GREEN_LED, LOW);
    digitalWrite(RED_LED, HIGH);
    digitalWrite(BUZZER, HIGH);
  }

  // Send data every second
  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;

    Serial.println("----------------------");

    if (abnormal) {
      Serial.println("Machine Status: WARNING");
      Serial.println("Vibration Detected!");
    } else {
      Serial.println("Machine Status: NORMAL");
      Serial.println("No Abnormal Vibration");
    }

    // Publish to KiwisIoT
    if (abnormal != lastStatus) {
      kiwisiot.send("0", abnormal ? "VIBRATION DETECTED" : "NORMAL");
      kiwisiot.send("1", abnormal ? "WARNING" : "HEALTHY");

      lastStatus = abnormal;
    }
  }
}
