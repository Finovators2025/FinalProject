//Motor 1

int enA = 13;
int in1 = 23;
int in2 = 14;

//Motor 2
int enB = 27;
int in3 = 26;
int in4 = 25;

void setup() {
   Serial.begin(115200);
   pinMode(in1, OUTPUT);
   pinMode(in2, OUTPUT);
   pinMode(in3, OUTPUT);
   pinMode(in4, OUTPUT);
   ledcAttachChannel(enA, 500, 8, 0); //Frequency: 500, resolution: 8
   digitalWrite(in1, LOW);
   digitalWrite(in2, LOW);
   ledcWrite(enA, 0);

   ledcAttachChannel(enB, 500, 8, 0);
   digitalWrite(in3, LOW);
   digitalWrite(in4, LOW);
   ledcWrite(enB, 0);
}

void reverse(int motor, int speed){ //Definition reverse 
  ledcWrite(motor, speed);

  if (motor == enA){
    digitalWrite(in1, HIGH);
    digitalWrite(in2, LOW);
  }else{
    digitalWrite(in3, HIGH);
    digitalWrite(in4, LOW);
  }
  
}

void stop(int motor){ //Definition stop
  if (motor == enA){
    digitalWrite(in1, LOW);
    digitalWrite(in2, LOW);
  }else{
    digitalWrite(in3, LOW);
    digitalWrite(in4, LOW);
  }
  
}

void forward(int motor, int speed){
  ledcWrite(motor, speed);

  if (motor == enA){
    digitalWrite(in1, LOW);
    digitalWrite(in2, HIGH);
  }else{
    digitalWrite(in3, LOW);
    digitalWrite(in4, HIGH);
  }
  
}

void loop() {

  forward(enA, 200); // Motor 1
  forward(enB, 200); //Motor 2
  delay(4000);

  stop(enA); //Motor 1
  stop(enB); //Motor 2
  delay(2000);
  
  reverse(enA, 200); // Motor 1 Backward
  reverse(enB, 200);  // Motor 2 Backward
  delay(4000);

  stop(enA);   // Stop Motor 1
  stop(enB);  // Stop Motor 2
  delay(2000);

  forward(enA, 200); // Motor 1
  delay(4000);

  stop(enA);
  stop(enB);
  delay(2000);

  forward(enB, 200); // Motor2
  delay(4000);

  stop(enA);
  stop(enB);
  delay(2000);
}