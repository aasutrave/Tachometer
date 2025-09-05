float value =0;
float rev =0;
int rpm;
int oldtime=0;
int time;
void isr(){
  rev++;
}
void setup() {
Serial.begin(9600);
attachInterrupt(digitalPinToInterrupt(2),isr,RISING);
}

void loop() {
delay(1000);
detachInterrupt(0);
time = millis() - oldtime;
rpm =(rev/time)*60000;
oldtime= millis();
rev=0;
Serial.println("TECHOMETER");
Serial.print(rpm);
Serial.println("  RPM");
Serial.print("  ");
attachInterrupt(digitalPinToInterrupt(2),isr,RISING);

}
