// MCU method

const int ENA = 9;
const int IN1 = 8;
const int IN2 = 7;

const int fireButton = 2;
const int reloadButton = 3;

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  pinMode(fireButton, INPUT_PULLUP);
  pinMode(reloadButton, INPUT_PULLUP);

  stopMotor();
}

void loop() {
  bool firePressed = digitalRead(fireButton) == LOW;
  bool reloadPressed = digitalRead(reloadButton) == LOW;

  if (firePressed && !reloadPressed) {
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);
    analogWrite(ENA, 255);
  }

  else if (reloadPressed && !firePressed) {
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, HIGH);
    analogWrite(ENA, 255);
  }

  else {
    // Stop motor if neither or both buttons pressed
    stopMotor();
  }
}

void stopMotor() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  analogWrite(ENA, 0);
}
