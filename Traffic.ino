// IG|| a.vishwa_07
// E.mail - akvishwa17@gmail.com
// Traffic Light Simulation
int redPin = 10; //Pin number 10 is connected to RED LED
int yellowPin = 9; //Pin number 9 is connected to Yellow LED
int greenPin = 8; //Pin number 8 is connected to Green LED

void setup() {
  pinMode(redPin, OUTPUT); // Set LEDs pin as output
  pinMode(yellowPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
}

void loop() {
  digitalWrite(redPin, HIGH);   // Red ON
  delay(5000);           // Wait for 5 second
  digitalWrite(redPin, LOW);
  
  digitalWrite(yellowPin, HIGH); // Yellow ON
  delay(2000);            // Wait for 2 second
  digitalWrite(yellowPin, LOW);
  
  digitalWrite(greenPin, HIGH); // Green ON
  delay(5000);           // Wait for 5 second
  digitalWrite(greenPin, LOW);

}
