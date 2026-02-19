int motor1pin1 = 2;
int motor1pin2 = 3;
int pot = A0;
int val;

void setup() {
  // put your setup code here, to run once:
  pinMode(motor1pin1, OUTPUT);
  pinMode(motor1pin2, OUTPUT);
  

  pinMode(9, OUTPUT); 
  
}

void loop() {
  val = analogRead(pot)/4.11;// put your main code here, to run repeatedly:
  // put your main code here, to run repeatedly:   

  //Controlling speed (0 = off and 255 = max speed):
  analogWrite(9, val); //ENA pin
  

  //Controlling spin direction of motors:
  digitalWrite(motor1pin1, HIGH);
  digitalWrite(motor1pin2, LOW);
  delay(100);
}
