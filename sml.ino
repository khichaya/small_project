int ldrPin = 2;
int buzzer = 8;

void setup() {
  pinMode(ldrPin, INPUT);
  pinMode(buzzer, OUTPUT);
}

void loop() {
  int state = digitalRead(ldrPin);

  if (state == LOW) {
    // ظلام → شغل الجرس
    digitalWrite(buzzer, LOW);
  } else {
    // ضوء → اسكت الجرس
    digitalWrite(buzzer, HIGH);
  }
}