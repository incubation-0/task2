#include <stdio.h>

int main() {
  float batarya_sicakligi = 0.00;
  int sarj_yuzdesi = 0;
  char kapi_durumu = 'K';
  int fren_pedali = 1;

  printf("--- ELEKTROMOBİL GÜVENLİK KONTROLÜ ---\n");

  // Sıcaklık Girişi
  printf("Batarya Sıcaklığı (°C): ");
  scanf("%f", &batarya_sicakligi);
  if (batarya_sicakligi < -100.0f || batarya_sicakligi > 200.0f) {
    printf("SONUÇ: KRİTİK HATA: İmkansız sıcaklık verisi. Sensör arızası olabilir.\n");
    return 1;
  }

  // Şarj Girişi
  printf("Şarj Yüzdesi (%%): ");
  scanf("%d", &sarj_yuzdesi);
  if (sarj_yuzdesi < 0 || sarj_yuzdesi > 100) {
    printf("SONUÇ: KRİTİK HATA: İmkansız şarj seviyesi (%d). Lütfen sensör verilerini kontrol edin.\n", sarj_yuzdesi);
    return 1;
  }

  // Kapı Durumu Girişi
  printf("Kapı Durumu (A/K): ");
  scanf(" %c", &kapi_durumu);
  if (kapi_durumu != 'A' && kapi_durumu != 'K') {
    printf("SONUÇ: KRİTİK HATA: Geçersiz kapı durumu. Sadece 'A' veya 'K' girilmelidir.\n");
    return 1;
  }

  // Fren Pedalı Girişi
  printf("Fren Pedalı (1:Basılı, 0:Değil): ");
  scanf("%d", &fren_pedali);
  if (fren_pedali != 0 && fren_pedali != 1) {
    printf("SONUÇ: KRİTİK HATA: Geçersiz fren verisi. Sadece 1 veya 0 girilmelidir.\n");
    return 1;
  }

  int uyari_var = 0;

  if (batarya_sicakligi > 60.0f) {
    printf("SONUÇ: UYARI: Motor Aşırı Isındı! Sürüş Engellendi.\n");
    uyari_var = 1; // Uyarı bulduğumuz için bayrağı kaldırdık (raised the flag)
  }

  if (sarj_yuzdesi < 10) {
    printf("SONUÇ: UYARI: Batarya Kritik Seviyede! Sürüş Başlatılamaz.\n");
    uyari_var = 1;
  }

  if (kapi_durumu == 'A') {
    printf("SONUÇ: UYARI: Kapılar Açık! Lütfen Kapatınız.\n");
    uyari_var = 1;
  }

  if (fren_pedali == 0) {
    printf("SONUÇ: UYARI: Güvenlik için frene basarak tekrar deneyin.\n");
    uyari_var = 1;
  }

  if (!uyari_var) {
    printf("SONUÇ: BAŞARILI: SİSTEM HAZIR. MOTOR BAŞLATILIYOR...\n");
  } else {
    printf("SİSTEM MESAJI: Lütfen motoru başlatmadan önce yukarıdaki uyarıları giderin.\n");
  }

  return 0;
}