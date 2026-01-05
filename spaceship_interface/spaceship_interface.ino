void setup() {
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(2, INPUT);

}


int switchState = 0;

void loop() {
  switchState = digitalRead(2); //check voltage on digital input 2, HIGH or LOW

  if (switchState == HIGH) {
    digitalWrite(3, HIGH);
    digitalWrite(4, HIGH);
    digitalWrite(5, HIGH);
    delay(10);
    digitalWrite(3, LOW);
    digitalWrite(4, LOW);
    digitalWrite(5, LOW);
    delay(10);

  }
  else {

    digitalWrite(3, HIGH);
    delay(1);
    digitalWrite(3, LOW);
    delay(1);
    digitalWrite(4, HIGH);
    delay(03);
    digitalWrite(4, LOW);
    delay(1);
    digitalWrite(5, HIGH);
    delay(1);
    digitalWrite(5, LOW);
    delay(1);
    
  }

}

