#include <Arduino.h>
#define BAUD_RATE 9600
void setup() {
  Serial.begin(BAUD_RATE);
}

void loop() {
  Serial.println("Current: "+ String(getCurrent(analogRead(A0))));
  delay(700);
}


