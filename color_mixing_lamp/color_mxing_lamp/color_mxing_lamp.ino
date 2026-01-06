//

const int greenLEDPin = 9;
const int redLEDPin = 10;
const int blueLEDPin = 11;

const int greenSensorPin = A0;
const int redSensorPin = A1;
const int blueSensorPin = A2;

int greenValue = 0;
int redValue = 0;
int blueValue = 0;

int redSensorValue = 0;
int greenSensorValue = 0;
int blueSensorValue = 0;

void setup() {
  Serial.begin(9600);

  pinMode(greenLEDPin, OUTPUT);
  pinMode(redLEDPin, OUTPUT);
  pinMode(blueLEDPin, OUTPUT);

}

void loop() {
  redSensorValue = analogRead(redSensorPin);
  delay(50);
  greenSensorValue = analogRead(greenSensorPin);
  delay(50);
  blueSensorValue = analogRead(blueSensorPin);
  delay(50);

  Serial.print("Raw Sensor Values \n red: ");
  Serial.print(redSensorValue + "  ");
  Serial.print(" green: ");
  Serial.print(greenSensorValue + "  ");
  Serial.print(" blue: ");
  Serial.print(blueSensorValue + "  ");

  redValue = redSensorValue/4;
  greenValue = greenSensorValue/4;
  blueValue = blueSensorValue/4;

  Serial.println("Mapped Sensor Values \n red: ");
  Serial.print(redValue + "  ");
  Serial.print(" green: ");
  Serial.print(greenValue + "  ");
  Serial.print(" blue: ");
  Serial.print(blueValue + "  ");

  analogWrite(redLEDPin, redValue);
  analogWrite(blueLEDPin, blueValue);
  analogWrite(greenLEDPin, greenValue);

}
