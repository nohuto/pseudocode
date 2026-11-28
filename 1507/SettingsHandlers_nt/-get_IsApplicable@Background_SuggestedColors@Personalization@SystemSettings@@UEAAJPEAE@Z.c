/*
 * XREFs of ?get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18014A9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentBackgroundType@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18016611C (-GetCurrentBackgroundType@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::get_IsApplicable(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        bool *a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::Personalization::GetCurrentBackgroundType(
    (SystemSettings::Personalization *)&v4,
    (enum BackgroundType *)a2);
  *a2 = v4 == 1;
  return 0LL;
}
