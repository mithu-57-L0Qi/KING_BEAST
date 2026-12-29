
#include <Arduino.h>

void setup() {
    Serial.begin(115200);

    Serial.println();
    Serial.println("========================");
    Serial.println("     KING BEAST");
    Serial.println("  ESP32 SYSTEM STARTED");
    Serial.println("========================");
}

void loop() {
    Serial.println("KING_BEAST is running...");
    delay(2000);
}
