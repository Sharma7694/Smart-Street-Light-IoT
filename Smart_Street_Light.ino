  Source Code :
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <SoftwareSerial.h>
 SoftwareSerial Serial1(2,3);
 LiquidCrystal_I2C lcd(0x27, 16, 2); int j;
void setup()
{
lcd.init(); 
lcd.backlight(); 
Serial.begin(9600); 
Serial1.begin(9600);
pinMode(9,INPUT);
pinMode(13,INPUT); 
pinMode(4,OUTPUT); 
pinMode(5,OUTPUT); 
pinMode(6,OUTPUT); 
pinMode(4,OUTPUT); 
pinMode(5,OUTPUT); 
pinMode(6,OUTPUT); 
pinMode(14,INPUT); 
pinMode(15,INPUT); 
pinMode(16,INPUT); 
pinMode(17,INPUT);

/Replace XXXXXXXXXX to 10 digit mobile number & ZZ to 2 digit country code/ Serial1.print("AT+CMGS=\"+919425110671\"\r");
 
delay(1000);
//The text of the message to be sent. Serial1.print("Project Ready"); delay(1000);
Serial1.write(0x1A); delay(1000);

}
int s1,s2,s3,s4,s5; int flag1,flag2; void loop()
{
if(digitalRead(13)==1)
{
lcd.setCursor(0, 0); 
lcd.print("NIGHT TiME "); 
digitalWrite(4,HIGH); 
digitalWrite(5,HIGH); 
digitalWrite(6,HIGH); 
digitalWrite(7,HIGH); 
digitalWrite(8,HIGH);
s5=digitalRead(9); 
Serial.print("Sensor 5 ="); 
Serial.println(s5); if(s5==1)
{ j=5;

lcd.setCursor(0, 1); lcd.print("FAULT on ");
 
lcd.print(j);
sms();
}
s1=analogRead(A3); Serial.print("Sensor 1 ="); Serial.println(s1); if(s1>500)
{ j=1;
lcd.setCursor(0, 1); lcd.print("FAULT on "); lcd.print(j);
sms();
}
s2=analogRead(A2); Serial.print("Sensor 2 ="); Serial.println(s2); if(s2>500)
{ j=2;
lcd.setCursor(0, 1); lcd.print("FAULT on "); lcd.print(j);
sms();
}

s3=analogRead(A1); Serial.print("Sensor 3 ="); Serial.println(s3);
 
if(s3>500)
{ j=3;
lcd.setCursor(0, 1); lcd.print("FAULT on "); lcd.print(j);
sms();
}
s4=analogRead(A0); Serial.print("Sensor 4 ="); Serial.println(s4); if(s4>500)
{ j=4;
lcd.setCursor(0, 1); lcd.print("FAULT on");

lcd.print(j);
sms();
}
delay(1000);

}

else
{
digitalWrite(4,LOW); digitalWrite(5,LOW); digitalWrite(6,LOW);
 
digitalWrite(7,LOW); digitalWrite(8,LOW); flag1=0;
flag2=1; lcd.clear();
lcd.print("Day time	");
}

}
void sms()
{
Serial1.print("\r"); delay(1000);
Serial1.print("AT+CMGF=1\r"); delay(1000);
/Replace XXXXXXXXXX to 10 digit mobile number & ZZ to 2 digit country code/ Serial1.print("AT+CMGS=\"+917089244182\"\r"); delay(1000);
//The text of the message to be sent. Serial1.print("Not working Street Light No."); Serial1.print(j);
delay(1000); Serial1.write(0x1A); delay(1000); delay(5000);
}
