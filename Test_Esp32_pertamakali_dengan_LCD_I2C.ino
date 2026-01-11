#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

// Set alamat I2C LCD (biasanya 0x27 atau 0x3F)
// Jika layar tidak muncul, coba ganti 0x27 jadi 0x3F
LiquidCrystal_I2C lcd(0x27, 16, 2);  

// Teks yang akan berjalan (bisa sangat panjang)
String runningText = "Halo! Ini adalah contoh teks berjalan menggunakan ESP32 dan LCD I2C...    "; 

void setup() {
  // Inisialisasi LCD
  lcd.init();
  lcd.backlight();
  
  // Menampilkan Teks Statis di Baris Atas
  lcd.setCursor(0, 0); // Kolom 0, Baris 0
  lcd.print("STATUS: ONLINE");
}

void loop() {
  // Panggil fungsi untuk menggerakkan teks di baris ke-2
  scrollText(1, runningText, 250); 
}

// Fungsi khusus untuk menggerakkan teks
// row = baris mana (0 atau 1)
// message = teksnya
// delayTime = kecepatan (makin kecil makin cepat)
void scrollText(int row, String message, int delayTime) {
  for (int i = 0; i < message.length(); i++) {
    lcd.setCursor(0, row);
    
    // Trik substring: Mengambil potongan teks untuk menciptakan efek berjalan
    if (i + 16 < message.length()) {
      lcd.print(message.substring(i, i + 16));
    } else {
      // Jika sudah mencapai ujung string, gabungkan sisa belakang dengan awal (looping)
      // Ini opsional agar tidak ada jeda kosong terlalu lama
      String part1 = message.substring(i, message.length());
      String part2 = message.substring(0, 16 - part1.length());
      lcd.print(part1 + part2);
    }
    
    delay(delayTime);
  }
}