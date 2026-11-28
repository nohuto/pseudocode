/*
 * XREFs of ?SetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJIH@Z @ 0x1802914B0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegSetDWORDW @ 0x180136A38 (SHRegSetDWORDW.c)
 *     ?TranslateAccentId@CAccentResources@@SAII@Z @ 0x180291DB4 (-TranslateAccentId@CAccentResources@@SAII@Z.c)
 *     ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHIW4StartMotionBackgroundFlags@@@Z @ 0x180296654 (-_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHIW4StartMotionBackgroundFlags@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::SetCurrentAccentBackground(
        CImmersiveLauncherApps *this,
        unsigned int a2,
        int a3)
{
  int v6; // ebx
  __int64 result; // rax

  if ( (unsigned int)SHWindowsPolicy(&POLID_NoChangingStartMenuBackground)
    || (unsigned int)SHWindowsPolicy(&POLID_ForceStartBackground) )
  {
    v6 = 221;
  }
  else
  {
    v6 = CAccentResources::TranslateAccentId(a2);
  }
  if ( a3 )
    return SHRegSetDWORDW(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Accent",
             (const WCHAR *)L"MotionAccentId_v1.00",
             v6);
  result = CImmersiveLauncherApps::_UpdateAccentBackground((char *)this - 120, 0LL, 0LL);
  if ( (int)result >= 0 )
    return SHRegSetDWORDW(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Accent",
             (const WCHAR *)L"MotionAccentId_v1.00",
             v6);
  return result;
}
