#define SENSOR_PIN D5
#define BIT_TIME 300

void setup() {
  Serial.begin(9600);
  pinMode(SENSOR_PIN, INPUT);
  Serial.println("Li-Fi Receiver Ready...");
}

void loop() {
  // Wait for START BIT (LOW)
  if (digitalRead(SENSOR_PIN) == LOW) {
    delay(BIT_TIME / 2); // align center

    char receivedChar = 0;

    // Read 8 data bits
    for (int bit = 7; bit >= 0; bit--) {
      delay(BIT_TIME);
      int bitVal = digitalRead(SENSOR_PIN);
      bitWrite(receivedChar, bit, bitVal);
    }

    delay(BIT_TIME); // STOP BIT

    Serial.print(receivedChar);
  }
}
