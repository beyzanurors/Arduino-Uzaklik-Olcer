const int sigPin = 9; 
const int buzzerPin = 10;
const int yesilLED = 5;
const int sariLED = 6;
const int kirmiziLED = 7;

long sure;
int mesafe;

void setup() {
  Serial.begin(9600);
  
  pinMode(buzzerPin, OUTPUT);
  pinMode(yesilLED, OUTPUT);
  pinMode(sariLED, OUTPUT);
  pinMode(kirmiziLED, OUTPUT);
  
  Serial.println("--- 3 Pinli Park Sensoru Baslatildi ---");
}

void loop() {
  pinMode(sigPin, OUTPUT);
  digitalWrite(sigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(sigPin, HIGH);
  delayMicroseconds(5); 
  digitalWrite(sigPin, LOW);
  
  pinMode(sigPin, INPUT);
  sure = pulseIn(sigPin, HIGH);
  
  mesafe = sure * 0.034 / 2;
  
  Serial.print("Mesafe: ");
  Serial.print(mesafe);
  Serial.println(" cm");
  
  if (mesafe <= 10) {
    digitalWrite(yesilLED, LOW);
    digitalWrite(sariLED, LOW);
    digitalWrite(kirmiziLED, HIGH);
    
    digitalWrite(buzzerPin, HIGH);
    delay(50);
    digitalWrite(buzzerPin, LOW);
    delay(50);
  } 
  else if (mesafe > 10 && mesafe <= 25) {
    digitalWrite(yesilLED, LOW);
    digitalWrite(sariLED, HIGH);
    digitalWrite(kirmiziLED, LOW);
    
    digitalWrite(buzzerPin, HIGH);
    delay(200);
    digitalWrite(buzzerPin, LOW);
    delay(200);
  } 
  else if (mesafe > 25 && mesafe <= 40) {
    digitalWrite(yesilLED, HIGH);
    digitalWrite(sariLED, LOW);
    digitalWrite(kirmiziLED, LOW);
    
    digitalWrite(buzzerPin, HIGH);
    delay(500);
    digitalWrite(buzzerPin, LOW);
    delay(500);
  } 
  else {
    digitalWrite(yesilLED, HIGH);
    digitalWrite(sariLED, LOW);
    digitalWrite(kirmiziLED, LOW);
    digitalWrite(buzzerPin, LOW);
    delay(500);
  }
} 