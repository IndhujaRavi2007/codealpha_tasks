
int trigPin = 9;
int echoPin = 10;
int ledPin = 7;

long duration;
float distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);

  distance = duration * 0.034 / 2;

  Serial.print("Water Level Distance: ");
  Serial.println(distance);

  if (distance > 15) {
    digitalWrite(ledPin, HIGH);
    Serial.println("Pump ON - Water Level Low");
  }
  else {
    digitalWrite(ledPin, LOW);
    Serial.println("Pump OFF - Water Level Sufficient");
  }

  delay(1000);
}

