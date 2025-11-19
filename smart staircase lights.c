// Smart Staircase Light Using Ultrasonic Sensor

#define trigPin 9
#define echoPin 10
#define ledPin 6   // LED strip or relay module

long duration;
int distance;
int threshold = 100;   // Distance in cm to detect person
int lightOnTime = 5000; // How long lights stay ON (5 seconds)

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  // Send ultrasonic pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read echo
  duration = pulseIn(echoPin, HIGH);

  // Convert to cm
  distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.println(distance);

  // If someone is close → turn ON lights
  if (distance > 0 && distance < threshold) {
    digitalWrite(ledPin, HIGH);
    delay(lightOnTime);
  } else {
    digitalWrite(ledPin, LOW);
  }

  delay(200);
}
