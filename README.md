# ESP32-CAM Pan-Tilt Surveillance System

A real-time joystick-controlled wireless pan-tilt camera system built using an ESP32-CAM module, Arduino Nano, joystick module, and servo motors.

This project demonstrates real-time embedded control, analog signal processing, PWM-based servo actuation, and WiFi video streaming integration using low-cost hardware components.

---

## Project Overview

The system consists of two major subsystems:

### 1. Motion Control System
An Arduino Nano reads analog joystick values and maps them to servo motor angles for smooth real-time pan and tilt movement.

### 2. Wireless Camera Streaming
The ESP32-CAM module hosts a live video stream over WiFi, allowing remote monitoring through a browser interface.

---

## Features

- Real-time joystick-based camera movement
- Smooth proportional servo control
- Wireless live video streaming over WiFi
- PWM servo actuation
- Analog-to-angle mapping logic
- Modular architecture for future robotics integration

---

## Components Used

- ESP32-CAM Module (OV3660 Camera)
- Arduino Nano
- Joystick Module
- SG90 Servo Motors
- External 5V Power Supply
- Jumper Wires
- Breadboard
- USB Programmer Board

---

## System Workflow

```text
Joystick Movement
        ↓
Analog Voltage Change
        ↓
Arduino Nano ADC Reading
        ↓
Value Mapping (0–1023 → 0–180)
        ↓
PWM Servo Control
        ↓
Pan-Tilt Camera Movement
        ↓
ESP32-CAM Live WiFi Streaming

Servo Control Logic

The joystick outputs analog values ranging from:

0 → 1023

These values are mapped to servo angles:

0° → 180°

using the Arduino map() function.

Example:

int angle = map(xValue, 0, 1023, 0, 180);

The mapped angle is then sent to the servo using PWM:

servo.write(angle);
Challenges Faced
Mechanical Alignment Issues

Incorrect tilt servo placement initially caused the servo gears to stall and get damaged due to hard mechanical stops.

ESP32-CAM Streaming Issues

The camera stream initially failed despite successful WiFi connection due to:

unstable power delivery
browser-related stream handling
high camera load settings
Hardware Debugging

Additional debugging involved:

desoldering/reworking Nano headers
testing servo behavior individually
verifying PWM signal integrity
optimizing camera configuration
Solutions Implemented
Reworked servo alignment to avoid mechanical binding
Used proportional joystick-to-servo mapping for smoother control
Reduced ESP32-CAM frame size for stable streaming
Verified camera ribbon cable and camera configuration
Used proper external power considerations for stable operation
Important Power Supply Note

⚠️ Although the circuit diagram may show servos connected to the Arduino Nano power pins, it is strongly recommended to use an external 5V power supply for servo motors in real hardware implementations.

Reason:

Servo motors draw significant current during movement and holding torque
Powering servos directly from the Nano may cause:
voltage drops
unstable behavior
board resets
servo jitter
Recommended Setup
External 5V Supply → Servo VCC
External GND       → Servo GND
Arduino GND        → External GND (Common Ground)
Future Improvements
Stepper motor-based pan system
AI-assisted object tracking
Autonomous surveillance behavior
Robotic arm integration
Web-based joystick control
PID-based motion smoothing

Learning Outcomes

This project provided hands-on experience in:

Embedded systems programming
PWM motor control
Analog signal processing
ESP32 WiFi streaming
Real-time debugging
Mechanical-electronic integration
Hardware troubleshooting
License

This project is open-source and available for learning and educational purposes.