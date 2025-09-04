#define verde 7
#define amarelo 6
#define vermelho 5

void on(int valor)
{
  digitalWrite(valor, HIGH);
}

void off(int valor)
{
 digitalWrite(valor, LOW); 
}

void setup() {
  pinMode(vermelho, OUTPUT); // red
  pinMode(amarelo, OUTPUT); // yellow
  pinMode(verde, OUTPUT); // green

  for (int i = 0; i < 1; i++)
  {
    on(vermelho); delay(150);
    on(amarelo); delay(150);
    on(verde); delay(150);
    
    off(vermelho); delay(75);
    off(amarelo); delay(75);
    off(verde); delay(100);
    
    on(vermelho); on(amarelo); on(verde); delay(275);
    off(vermelho); off(amarelo); off(verde);

    delay(1500);
  }
}

void loop() {

  on(verde); delay(4000);
  for (int i = 0; i < 5; i++) {
    on(amarelo); delay(400);
    off(amarelo); delay(400);
  } on(amarelo); off(verde); on(vermelho); delay(4000);

  for (int i = 0; i < 6; i++) {
    on(amarelo); delay(400);
    off(amarelo); delay(400);
  } off(vermelho);

}
