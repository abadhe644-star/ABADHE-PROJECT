ABADHE-PROJECT

Ultrasonic Distance Detection System

1. Introduction

This project is an ultrasonic distance detection system developed using Arduino Uno and an HC-SR04 ultrasonic sensor. It measures the distance between the sensor and an object and controls an LED based on the measured distance.

2. Project Objectives

To measure the distance of nearby objects.

To understand ultrasonic sensor technology.

To control an LED automatically based on distance.

To learn Arduino programming and circuit connections.

3. Components Used

Arduino Uno

HC-SR04 Ultrasonic Sensor

LED

1 kΩ Resistor

Connecting wires

Wokwi Simulator

4. Working Principle

The HC-SR04 sensor sends ultrasonic waves and receives the reflected waves from an object.

The Arduino calculates the distance using the time taken by the sound wave to return.

The measured distance is displayed in the Serial Monitor in centimetres.

When an object is detected within 50 cm, the LED turns ON. Otherwise, the LED remains OFF.

5. Circuit and Connections

Ultrasonic Trigger: A0

Ultrasonic Echo: A1

LED Control: Digital Pin 4

LED Ground Control: Digital Pin 2

Sensor VCC: 5V

Sensor GND: GND

6. Programming

The project is programmed using Arduino C/C++.

The source code is available in sketch.ino.

The circuit configuration is available in diagram.json.

7. Simulation and Testing

The project was created and simulated using Wokwi.

The Serial Monitor displays the measured distance in centimetres.

The LED responds automatically when the measured distance is below 50 cm.

8. Applications

Parking assistance systems

Obstacle detection

Basic robotics

Distance monitoring systems

9. Conclusion

This project demonstrates how an ultrasonic sensor and Arduino can be used to detect nearby objects and control an LED automatically. It provides practical experience in electronics, programming and IoT concepts.

10. Project Link

Wokwi Simulation:
https://wokwi.com/projects/478409048760207361

GitHub Repository:
https://github.com/abadhe644-star/ABADHE-PROJECT
