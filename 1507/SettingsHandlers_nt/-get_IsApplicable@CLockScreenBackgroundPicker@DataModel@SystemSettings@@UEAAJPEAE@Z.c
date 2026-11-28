/*
 * XREFs of ?get_IsApplicable@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801B64F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x180169AF0 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::get_IsApplicable(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        bool *a2)
{
  int v4; // [rsp+40h] [rbp+18h] BYREF

  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType(
    (SystemSettings::Personalization *)&v4,
    (enum LockScreenBackgroundType *)a2);
  *a2 = v4 == 1;
  return 0LL;
}
