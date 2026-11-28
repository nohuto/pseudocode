/*
 * XREFs of ??$GetInteger@K@CLauncherSettings@@QEBAKPEBGK@Z @ 0x18028C9C4
 * Callers:
 *     ?SetEnabled@CGroupShaper@GridGrouping@@QEAAJ_N@Z @ 0x18012423C (-SetEnabled@CGroupShaper@GridGrouping@@QEAAJ_N@Z.c)
 *     ?_DelayInitializeSortDropdown@CImmersiveLauncherApps@@AEAAJXZ @ 0x1802927F0 (-_DelayInitializeSortDropdown@CImmersiveLauncherApps@@AEAAJXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 */

__int64 __fastcall CLauncherSettings::GetInteger<unsigned long>(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  v3 = 0;
  if ( g_launcherSettings
    && SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
         (const WCHAR *)L"LauncherSortOption",
         &v5) >= 0 )
  {
    return v5;
  }
  return v3;
}
