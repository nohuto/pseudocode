/*
 * XREFs of ?GetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJPEAI@Z @ 0x18028DE30
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z @ 0x1802968C0 (-_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F8960 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     SHRegSetDWORDW @ 0x180136A38 (SHRegSetDWORDW.c)
 *     ?TranslateAccentId@CAccentResources@@SAII@Z @ 0x180291DB4 (-TranslateAccentId@CAccentResources@@SAII@Z.c)
 *     ?_GetAccentFromPolicy@CImmersiveLauncherApps@@AEAA_NPEAI@Z @ 0x180292D9C (-_GetAccentFromPolicy@CImmersiveLauncherApps@@AEAA_NPEAI@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::GetCurrentAccentBackground(CImmersiveLauncherApps *this, unsigned int *a2)
{
  unsigned int v2; // esi
  bool v4; // bl
  CImmersiveLauncherApps *v5; // rcx
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  int pvParam; // [rsp+50h] [rbp+18h] BYREF

  v2 = 221;
  *a2 = 221;
  v4 = (unsigned int)SHWindowsPolicy(&POLID_DisableAccentGradient) - 1 <= 0xFFFFFFFD;
  SystemParametersInfoW(0x1040u, 0, &pvParam, 0);
  if ( v4 || pvParam || (unsigned int)IsOS_OS_ANYSERVER() )
  {
    *a2 = 217;
  }
  else if ( !CImmersiveLauncherApps::_GetAccentFromPolicy(v5, a2) )
  {
    v7 = 221;
    if ( SHRegGetDWORDW(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Accent",
           (const WCHAR *)L"MotionAccentId_v1.00",
           &v7) >= 0 )
    {
      v2 = CAccentResources::TranslateAccentId(v7);
    }
    else if ( SHRegGetDWORDW(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Accent",
                (const WCHAR *)L"AccentId_v8.00",
                &v7) >= 0 )
    {
      v7 = CAccentResources::TranslateAccentId(v7);
      SHRegSetDWORDW(
        HKEY_CURRENT_USER,
        (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Accent",
        (const WCHAR *)L"MotionAccentId_v1.00",
        v7);
      v2 = v7;
    }
    *a2 = v2;
  }
  return 0LL;
}
