# Cara Pakai ESP32 untuk Pertama Kali (LCD 16×2 I2C)

Contoh kode pemula (*starter sketch*) untuk mencoba **ESP32** pertama kali dengan menampilkan teks statis dan teks berjalan (*scrolling text*) pada modul **LCD 16×2 I2C**.

---

## Struktur Repositori

```text
Cara-pakai-Esp32-untuk-pertama-kali/
├── firmware/
│   └── esp32_lcd_i2c_scrolling/
│       └── esp32_lcd_i2c_scrolling.ino
├── .gitignore
├── LICENSE
└── README.md
```

---

## Wiring Dasar ESP32 ↔ LCD I2C

| Pin LCD I2C | Pin ESP32 (Default I2C) |
|---|---|
| `GND` | `GND` |
| `VCC` | `VIN` / `5V` (sesuai kebutuhan modul LCD) |
| `SDA` | `GPIO 21` |
| `SCL` | `GPIO 22` |

---

## Cara Menjalankan

1. Buka `firmware/esp32_lcd_i2c_scrolling/esp32_lcd_i2c_scrolling.ino` di **Arduino IDE**.
2. Pastikan board package **ESP32** dan library **`LiquidCrystal_I2C`** sudah terpasang.
3. Unggah kode ke ESP32.
4. Baris pertama akan menampilkan `STATUS: ONLINE`, sedangkan baris kedua menjalankan fungsi `scrollText()` secara berulang.
5. Jika karakter tidak muncul, atur kontras melalui potensiometer biru di belakang modul I2C atau ubah alamat I2C dari `0x27` menjadi `0x3F`.

---

## Lisensi

Proyek ini dilisensikan di bawah [MIT License](LICENSE).
