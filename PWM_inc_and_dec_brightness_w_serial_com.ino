 #define LED_PIN 11


void setup() {
  
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
  
  
}

void loop() {
  //i is the brightness 
 for (int i = 0; i < 255; i++){
  analogWrite(LED_PIN,i);
  Serial.print("led brightness increasing");
  Serial.println(i);
  delay(10);
 //brightness is increasing
 }
  
  for (int i = 255; i >=  0; i--){
  analogWrite(LED_PIN,i);
  Serial.print("led brightness decreasing");
  Serial.println(i);
  delay(10);
  //brightness is decreasing
}
 

  
  
  }


