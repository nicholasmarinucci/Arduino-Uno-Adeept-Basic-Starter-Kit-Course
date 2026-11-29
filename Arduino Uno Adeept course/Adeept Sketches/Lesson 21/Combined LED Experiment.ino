const int buttonA = 2;
const int buttonB = 3;
const int buttonC = 7;
const int ledA = 4;
const int ledB = 5;
const int ledC = 6;
const int beeper = 8;

void setup() {
  pinMode(buttonA, INPUT_PULLUP);
  pinMode(buttonB, INPUT_PULLUP);
  pinMode(buttonC, INPUT_PULLUP);
  pinMode(ledA, OUTPUT);
  pinMode(ledB, OUTPUT);
  pinMode(ledC, OUTPUT);
  pinMode(beeper, OUTPUT);
}

void loop() {
  int a = digitalRead(buttonA);
  int b = digitalRead(buttonB);
  int c = digitalRead(buttonC);

  // Turn each LED on or off directly (LOW = pressed = true = HIGH)
  digitalWrite(ledA, a == LOW);
  digitalWrite(ledB, b == LOW);
  digitalWrite(ledC, c == LOW);

  // Only one tone decision per loop
  if (a == LOW) {
    tone(beeper, 438);
  } else if (b == LOW) {
    tone(beeper, 793);
  } else if (c == LOW) {
    tone(beeper, 2160);
  } else {
    noTone(beeper);
  }
}
