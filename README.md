# Smart Room Monitor

## Project Overview

Smart Room Monitor is an ESP32-based environmental monitoring system designed to monitor indoor temperature and humidity in real time.

The system uses a DHT22 sensor to collect environmental data and displays the readings on a 0.96-inch OLED display. A buzzer provides audible alerts whenever the temperature exceeds the predefined high or low temperature limits.

The project is currently under development, with circuit functionality and firmware being tested through Wokwi simulation.

## Project Features

- Real-time room temperature monitoring.
- Humidity measurement using the DHT22 sensor.
- Live readings displayed on an OLED screen.
- High-temperature warning with an audible buzzer.
- Low-temperature warning with a different buzzer tone.
- Sensor error detection and notification.
- ESP32-based embedded system.

## Components Required

| Component | Quantity |
|---|---:|
| ESP32 Development Board | 1 |
| DHT22 Temperature and Humidity Sensor | 1 |
| 0.96-inch OLED Display | 1 |
| 5V Buzzer | 1 |
| Breadboard | 1 |
| Jumper Wires | As required |
| USB Cable | 1 |

## Technical Details

- Microcontroller: ESP32
- Temperature and Humidity Sensor: DHT22
- Display: SSD1306 OLED (128 × 64)
- Programming Language: C++ (Arduino Framework)
- Temperature Thresholds: 15°C and 30°C
- Simulation Platform: Wokwi

## Project Simulation

The circuit and firmware are being tested using Wokwi.

**Wokwi Simulation:**  
https://wokwi.com/projects/483854088751686657

## Repository Structure

- `firmware/` – ESP32 firmware source code.
- `circuit/` – Circuit diagrams and wiring documentation.
- `CAD/` – Physical design and CAD documentation.
- `images/` – Project screenshots and development images.
- `bom.csv` – Bill of Materials.

## Development Status

The initial firmware and circuit simulation have been developed. Temperature and humidity readings, OLED display functionality, and buzzer alerts are being tested in the simulation environment.

The next development stage is to acquire the required electronic components and build the physical prototype.

## Project Goal

The goal is to develop an affordable and easy-to-use indoor environmental monitoring device that helps users monitor room temperature and humidity and receive timely alerts when temperature levels move outside the configured range.

## Wiring Diagram & Live Simulation
![Smart Room Monitor Wokwi Simulation](wokwi-wiring.png)

Live Wokwi Simulation: [View Project on Wokwi](https://wokwi.com/projects/483854088751686657)
