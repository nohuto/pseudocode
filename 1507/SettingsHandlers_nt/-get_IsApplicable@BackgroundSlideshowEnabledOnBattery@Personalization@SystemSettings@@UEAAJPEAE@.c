/*
 * XREFs of ?get_IsApplicable@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18014A990
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentBackgroundType@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18016611C (-GetCurrentBackgroundType@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::get_IsApplicable(
        SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *this,
        enum BackgroundType *a2)
{
  __int64 result; // rax
  char v4; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::Personalization::GetCurrentBackgroundType((SystemSettings::Personalization *)&v4, a2);
  result = 0LL;
  *(_BYTE *)a2 = 0;
  return result;
}
