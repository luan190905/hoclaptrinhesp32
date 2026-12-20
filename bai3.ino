/*Bài tập: Tự viết hàm readDistance()
Yêu cầu:
1. Tạo xung TRIG HIGH trong 10 µs.
2. Đọc thời gian ECHO bằng pulseIn(), timeout 30.000 µs.
3. Nếu không nhận được tín hiệu thì trả về -1.
4. Nếu nhận được tín hiệu thì tính khoảng cách theo cm và trả về kết quả.*/
#define TRIG_PIN 18
#define ECHO_PIN 19
float readDistance(){
    digitalWrite(TRIG_PIN, LOW);
    delayMicroseconds(2);
    digitalWrite(TRIG_PIN, HIGH);
    delayMicroseconds(10);
    digitalWrite(TRIG_PIN, LOW);
    unsigned long duration = pulseIn(ECHO_PIN, HIGH, 30000);
    if(duration<0){
        return -1;
    }
    float distance = duration * 0.0343 / 2;
    return distance;
}
void setup(){
    Serial.begin(115200);
    pinMode(TRIG_PIN, OUTPUT);
    pinMode(ECHO_PIN, INPUT);
}
void loop(){
    float distance = readDistance();
    if (distance < 0){
        Serial.println("out of range");
    }
    else {
        Serial.println("khoang cach: ");
        Serial.println(distance);
        Serial.println("cm");
    }
    delay(500);
}