/*
 * XREFs of ?get_IsEnabled@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180154DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180169618 (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::get_IsEnabled(
        SystemSettings::Personalization::CLockScreenBackground *this,
        CHAR *a2)
{
  const CHAR *v3; // rdx
  SystemSettings::Personalization::ColorSingleton *v4; // rcx
  bool v5; // al
  unsigned __int8 v7; // [rsp+38h] [rbp+10h] BYREF

  v5 = !SHWindowsPolicy(&POLID_NoChangingLockScreen, a2) && !SHWindowsPolicy(POLID_NoLockScreen, v3);
  *a2 = v5;
  if ( v5 )
  {
    v7 = 0;
    SystemSettings::Personalization::ColorSingleton::get_IsEnabled(v4, &v7);
    *a2 = v7;
  }
  return 0LL;
}
