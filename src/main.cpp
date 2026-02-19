#include <Arduino.h>
/**
 * @file main.ino
 * @brief Embedded Force Measurement System using FSR
 * @author Mayank
 * @date 2026-01-14
 *
 * @details
 * Reads analog force data from FSR sensor and
 * displays structured output via Serial Monitor.
 */

const int FSR_PIN = A0;
const int PRESSURE_THRESHOLD = 200;
int fsrValue = 0;

void setup() {
    Serial.begin(9600);
    delay(50);
    Serial.println("FSR Force Measurement System - Initialized");
}

void loop() {
    fsrValue = analogRead(FSR_PIN);

    Serial.print("FSR Raw ADC: ");
    Serial.println(fsrValue);

    if (fsrValue >= PRESSURE_THRESHOLD) {
        Serial.println("Pressure Detected");
    } else {
        Serial.println("No Pressure");
    }

    Serial.println();
    delay(500);
}
