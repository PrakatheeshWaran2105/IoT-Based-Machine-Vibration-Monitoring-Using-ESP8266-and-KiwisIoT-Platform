# IoT-Based-Machine-Vibration-Monitoring-Using-ESP8266-and-KiwisIoT-Platform
IoT-based machine vibration monitoring using NodeMCU ESP8266 and SW-420 vibration sensor with LED and buzzer alerts and real-time cloud data monitoring through KiwisIoT.
# IoT-Based-Machine-Vibration-Monitoring-Using-ESP8266-KiwisIoT

IoT-based machine vibration monitoring using NodeMCU ESP8266 and SW-420 vibration sensor with LED and buzzer alerts and real-time cloud data monitoring through KiwisIoT.

## About the Project

The IoT-Based Machine Vibration Monitoring System is developed using NodeMCU ESP8266 and an SW-420 vibration sensor to detect machine vibration events. The system activates a green LED during normal conditions or a red LED and buzzer when vibration is detected.

KiwisIoT is integrated for cloud communication and remote monitoring. The ESP8266 connects to Wi-Fi and uses the KiwisIoT Arduino library with `kiwisiot.begin()`, `kiwisiot.run()`, and `kiwisiot.send()` to publish vibration status and machine condition through a configured Topic ID.

The KiwisIoT dashboard displays the received data through configured channels. Channel 0 displays vibration status, while Channel 1 displays machine condition, allowing users to monitor vibration events remotely.

## Software Requirements

Arduino IDE

ESP8266 Board Package

KiwisIoT Arduino Library

KiwisIoT Dashboard

## Project Link:https://www.hackster.io/prakatheesh2105/iot-based-machine-vibration-monitoring-use-esp8266-kiwsiot-315e10

## KiwisIoT Platform

https://kiwisiot.in/

## Learn More

Explore KiwisIoT for connecting IoT devices, transmitting sensor data, and monitoring machine conditions through its cloud dashboard.

Website: https://kiwisiot.in/
