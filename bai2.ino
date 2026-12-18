/*Đảo trạng thái LED mỗi lần nhấn
Yêu cầu:
- Ban đầu LED tắt.
- Nhấn nút lần 1: LED sáng.
- Nhấn nút lần 2: LED tắt.
- Nhấn nút lần 3: LED sáng.
- Tiếp tục luân phiên như vậy.
- Giữ nút không được làm LED liên tục đảo trạng thái.*/
#define LED_PIN 2
#define BUTTION_LED 23
bool ledstate = false;
int laststate = HIGH;
void setup(){
    pinMode(LED_PIN, OUTPUT);
    pinMODE(BUTTON_LED, PULL_UP);
}
void loop(){
    int docnutbam = digitalRead(BUTTION_LED);
    if (docnutbam == LOW && laststate = HIGH){
        ledstate = !ledstate;
        digitalWrite(LED_PIN, ledstate);
    }
    laststate = docnutbam;
}