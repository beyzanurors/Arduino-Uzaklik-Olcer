# Arduino ile Ultrasonik Park Sensörü

## Proje Hakkında

Bu proje, Arduino Uno ve 3 pinli ultrasonik mesafe sensörü kullanılarak geliştirilmiş bir park sensörü uygulamasıdır.

Sistem, karşısındaki nesnenin uzaklığını ölçer ve ölçülen mesafeye göre LED ve buzzer aracılığıyla sesli ve görsel uyarı verir.

## Kullanılan Malzemeler

- Arduino Uno
- 3 pinli ultrasonik mesafe sensörü
- Yeşil LED
- Sarı LED
- Kırmızı LED
- Buzzer
- Breadboard
- Jumper kablolar

## Pin Bağlantıları

- Sensör SIG: 9 numaralı pin
- Buzzer: 10 numaralı pin
- Yeşil LED: 5 numaralı pin
- Sarı LED: 6 numaralı pin
- Kırmızı LED: 7 numaralı pin

## Çalışma Prensibi

Ultrasonik sensör, ses dalgaları aracılığıyla nesneye olan mesafeyi ölçer. Arduino, sensörden aldığı sinyalin süresini kullanarak mesafeyi santimetre cinsinden hesaplar.

Ölçülen mesafeye göre sistem şu şekilde çalışır:

- 10 cm ve altında: Kırmızı LED yanar ve buzzer çok sık aralıklarla öter.
- 10-25 cm arasında: Sarı LED yanar ve buzzer orta aralıklarla öter.
- 25-40 cm arasında: Yeşil LED yanar ve buzzer daha uzun aralıklarla öter.
- 40 cm üzerinde: Yeşil LED yanar ve buzzer kapanır.

## Devre Şeması

![Devre Şeması](devre_seması.png)

## Kullanılan Teknolojiler

- Arduino
- C/C++
- Tinkercad

## Proje Dosyaları

- code/uzaklik_olcer.ino: Arduino kaynak kodu
- devre_semasi.png: Devre bağlantı görseli

