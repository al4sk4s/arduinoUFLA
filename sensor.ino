#define echo 4
#define trigger 5
#define led 3

void setup() {
  pinMode(led, OUTPUT);

  pinMode(trigger, OUTPUT);  
	pinMode(echo, INPUT);  
	Serial.begin(9600);  

}

void loop() {
  long time;
  float distance;
  int pot;
  int ajuste;
  int brilho;
  // put your main code here, to run repeatedly:
  digitalWrite(trigger, LOW);
	digitalWrite(trigger, HIGH);  
	delayMicroseconds(10);  
	digitalWrite(trigger, LOW);  

  time = pulseIn(echo, HIGH);
  distance = time * 0.034/2;
  Serial.println(distance);

  pot = analogRead(A0);
  ajuste = 10+(pot/10);

  if (distance<3) {
    brilho = 255;
  }
  else if(distance>(3+ajuste)){
    brilho = 0;
  }
  else {
    brilho = 255*(((3+ajuste)-distance)/ajuste);
  }


  analogWrite(led, brilho);
}
