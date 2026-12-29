# ESP32 Air Quality Display

An original ESP32-S3 air-quality display project: CO2, temperature and humidity on a 320x240 ST7789 screen with an LVGL-style interface and a rotary encoder.

![Preview](docs/preview.png)

## Hardware
- ESP32-S3 (16MB flash / 8MB PSRAM)
- SCD41 CO2 / temperature / humidity sensor (I2C)
- ST7789 240x320 SPI LCD, landscape 320x240
- EC11 rotary encoder

## Pin Map
| Part | Pins |
|---|---|
| SCD41 | SDA=5, SCL=4 |
| ST7789 | CS=38, DC=40, RST=39, SCK=42, MOSI=41, MISO=1, BL=2 |
| EC11 | A=17, B=18, SW=21 |

## Status
- v0.1.0: project scaffold, pin map, sensor read loop, display layout draft.
- This project is actively iterated: UI themes, settings menu, photo background and web dashboard are planned in the changelog.

## Changelog
See [CHANGELOG.md](CHANGELOG.md).

## License
CC BY-ND 4.0. You may share this project as-is with attribution. Modifications and commercial use require separate permission from the author.

## Support
If this project helps you, tips are welcome via the wallet link in the repository About section.

BEP20 (BNB Smart Chain) tip address: `0x35e497781EF1d9e5199F9D2761C9e5569E972FE6`
