#define LED_PIN 9
#define BIT_TIME 300

String message = "HELLO";

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  for (int i = 0; i < message.length(); i++) {
    sendChar(message[i]);
  }

  digitalWrite(LED_PIN, LOW);
  delay(3000);
}

void sendChar(char c) {
  // START BIT (0)
  digitalWrite(LED_PIN, LOW);
  delay(BIT_TIME);

  // DATA BITS
  for (int bit = 7; bit >= 0; bit--) {
    digitalWrite(LED_PIN, bitRead(c, bit) ? HIGH : LOW);
    delay(BIT_TIME);
  }

  // STOP BIT (1)
  digitalWrite(LED_PIN, HIGH);
  delay(BIT_TIME);
}
