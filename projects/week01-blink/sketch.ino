// 第 1 周 · 让 ESP32-S3 闪灯
// 接线：GPIO 4 → 220Ω 电阻 → LED 长脚（正极）；LED 短脚（负极）→ GND
// 在 Wokwi 里新建 ESP32-S3（Arduino）项目，把这段代码粘贴进去，然后点运行

const int LED_PIN = 4;      // LED 接在 GPIO 4；想换引脚就改这里，接线也要跟着改
const int DELAY_MS = 500;   // 亮和灭各持续多少毫秒；数字越小，闪得越快

void setup() {
  // setup() 在开机时只运行一次
  Serial.begin(115200);       // 打开串口，用来往电脑上打印信息（Wokwi 下方的窗口会显示）
  pinMode(LED_PIN, OUTPUT);   // 把这个引脚设成"输出"模式，让它能控制 LED
  Serial.println("你好！灯要开始闪了");
}

void loop() {
  // loop() 会一遍又一遍地重复运行
  digitalWrite(LED_PIN, HIGH);  // 引脚输出高电平（3.3V）→ 电流流过 LED → 灯亮
  Serial.println("亮");
  delay(DELAY_MS);              // 等待 DELAY_MS 毫秒

  digitalWrite(LED_PIN, LOW);   // 引脚输出低电平（0V）→ 没有电流 → 灯灭
  Serial.println("灭");
  delay(DELAY_MS);
}
