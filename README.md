# 💧 Automatic Water Level Detection & Pump Control System (Arduino)

## 📌 Overview

This project is an **Arduino-based automatic water level monitoring and control system** designed to maintain the water level in a tank. It uses two water level sensors to detect **low** and **high** water levels and automatically controls a pump via a relay module.

The system eliminates manual intervention and prevents both **overflow** and **dry running** of the pump.

---

## ⚙️ Components Used

* Arduino Uno (SMD)
* 2 × Water Level Sensors
* Temperature Sensor (Analog)
* Relay Module
* Water Pump
* Connecting Wires

---

## 🔌 Circuit Connections

* **Low Level Sensor** → A0
* **High Level Sensor** → A1
* **Temperature Sensor** → A3
* **Relay Module (IN pin)** → D7
* **Pump** → Connected through Relay

---

## 🧠 Working Principle

The system continuously reads analog values from the water level sensors:

* When the **low-level sensor detects no water**, the system turns **ON the pump**.
* When the **high-level sensor detects water (tank full)**, the system turns **OFF the pump**.
* The relay acts as a switch to control the pump safely.
* The temperature sensor is included for monitoring purposes (optional extension).

---

## 📊 Sensor Threshold Logic

Analog readings range from **0 to 1023**:

* Dry condition → Lower values
* Water detected → Higher values

A threshold (e.g., **500**) is used:

* Value < Threshold → No water
* Value > Threshold → Water present

---

## 🚀 Features

* Automatic water level control
* Prevents tank overflow
* Avoids dry running of pump
* Simple and cost-effective
* Expandable (IoT, display, alerts)

---

## 🛠️ How to Use

1. Connect the circuit as described above
2. Upload the Arduino code using Arduino IDE
3. Open Serial Monitor (9600 baud) to observe sensor readings
4. Adjust threshold based on sensor calibration

---

## ⚠️ Notes

* Threshold values may vary depending on the sensor used
* Relay logic (HIGH/LOW) may differ based on module type
* Always test with low voltage before connecting the pump

---

## 🔮 Future Improvements

* Add LCD/OLED display
* IoT integration (Blynk / WiFi monitoring)
* Mobile notifications
* Temperature-based control logic



## 👨‍💻 Author
Sumeet Shiggavi
Sumit Bali
vishwajeet hatti
