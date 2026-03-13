#include <LiquidCrystal_I2C.h>
#include <Servo.h>

Servo myservo;  
LiquidCrystal_I2C lcd(0x27,16,2);

int pos = 0; 
int parking=3; 
int ir1=3;
int ir2=2;

int led1=10;
int led2=11; 
int led3=12; 
int led4=13; 

void setup() {
  myservo.attach(9);  
  myservo.write(180);
  lcd.init();
  pinMode(10,OUTPUT);
  pinMode(11,OUTPUT);
  pinMode(12,OUTPUT);
  pinMode(13,OUTPUT);
  pinMode(2,INPUT);
  pinMode(3,INPUT);

  lcd.setCursor(3,0);
  lcd.print("welcome!");
  lcd.setCursor(0,1);
  lcd.print("slot left:");
  lcd.print(parking);
  
  digitalWrite(led1,0);
  digitalWrite(led2,0);
  digitalWrite(led3,0);
  digitalWrite(led4,0);

}

void loop() {
  lcd.backlight();
 
  if(digitalRead(ir1)==0 && parking>0){
    digitalWrite(led1,1);
    delay(250);
    digitalWrite(led2,1);
    delay(250);
    digitalWrite(led3,1);
    delay(250);
    digitalWrite(led4,1);
    delay(250);

    for (pos = 180; pos >= 90; pos -= 1) {  
      myservo.write(pos);              
      delay(15);      
    }           
    delay(1000);   

    for (pos = 90; pos <= 180; pos += 1) {
       myservo.write(pos);              
       delay(15);         
       }
       
      parking--;
       lcd.clear();
       lcd.setCursor(3,0);
       lcd.print("Welcome!");
       lcd.setCursor(0,1);
       lcd.print("Slots left: ");
       lcd.print(parking);

        digitalWrite(led1,0);
        delay(250);
        digitalWrite(led2,0);
        delay(250);
        digitalWrite(led3,0);
        delay(250);
        digitalWrite(led4,0);
        delay(250);
  }
  if(digitalRead(ir2)==0 &&parking<3){
    for (pos = 180; pos >= 90; pos -= 1) {  
      myservo.write(pos);              
      delay(15);      
    }                
      digitalWrite(led4,1);
      delay(250);
      digitalWrite(led3,1);
      delay(250);
      digitalWrite(led2,1);
      delay(250);
      digitalWrite(led1,1);
      delay(1000);
      
      for (pos = 90; pos <= 180; pos += 1) {  
      myservo.write(pos);              
      delay(15);      
    }                

      parking++;
       lcd.clear();
       lcd.setCursor(3,0);
       lcd.print("Welcome!");
       lcd.setCursor(0,1);
       lcd.print("Slots left: ");
       lcd.print(parking);

       digitalWrite(led4,0);
       delay(250);
       digitalWrite(led3,0);
       delay(250);
       digitalWrite(led2,0);
       delay(250);
       digitalWrite(led1,0);

      }
  if(digitalRead(ir1)==0 && parking==0){
      
       lcd.clear();
       lcd.setCursor(3,0);
       lcd.print("sorry!");
       lcd.setCursor(0,1);
       lcd.print("parking is full!");
       delay(500);

}
}