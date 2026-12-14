const int PinLed = 4;   
const int trig = A0;    
const int echo = A1;   
const int ledGnd = 2;   

void setup() {

  pinMode(PinLed, OUTPUT);
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  
  pinMode(ledGnd, OUTPUT);
  
  digitalWrite(ledGnd, LOW); 
  
  Serial.begin(9600); 
}

void loop() {
  digitalWrite(trig, LOW);
  delayMicroseconds(2);

  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);
  
  long duration = pulseIn(echo, HIGH);
  
  int distance = duration * 0.034 / 2;
  
  Serial.print("Jarak: ");
  Serial.print(distance);
  Serial.println(" cm");
  
  if (distance > 0 && distance < 50) {
    digitalWrite(PinLed, HIGH); // Lampu menyala
  } else {
    digitalWrite(PinLed, LOW);  // Lampu mati
  }
  
  delay(100); 
}
