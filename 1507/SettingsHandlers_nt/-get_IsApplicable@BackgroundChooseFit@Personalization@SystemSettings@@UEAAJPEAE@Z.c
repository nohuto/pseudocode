/*
 * XREFs of ?get_IsApplicable@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18014A920
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentBackgroundType@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18016611C (-GetCurrentBackgroundType@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::get_IsApplicable(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        bool *a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  SystemSettings::Personalization::GetCurrentBackgroundType(
    (SystemSettings::Personalization *)&v4,
    (enum BackgroundType *)a2);
  *a2 = (v4 & 0xFFFFFFFD) == 0;
  return 0LL;
}
