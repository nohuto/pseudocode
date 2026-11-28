/*
 * XREFs of ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F8960
 * Callers:
 *     ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ @ 0x1800F8580 (-PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ.c)
 *     ?Init@CSwitchUserDataEngine@@QEAAJXZ @ 0x18012E264 (-Init@CSwitchUserDataEngine@@QEAAJXZ.c)
 *     ?GetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJPEAI@Z @ 0x18028DE30 (-GetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJPEAI@Z.c)
 *     ?OnHosted@UserTileFlyout@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18030EA10 (-OnHosted@UserTileFlyout@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180456E34 (-_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?IsSystemSettingsEnabled@@YA_NXZ @ 0x18051EEFC (-IsSystemSettingsEnabled@@YA_NXZ.c)
 *     ?RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ @ 0x18051F668 (-RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 IsOS_OS_ANYSERVER(void)
{
  unsigned int Version; // ecx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v3; // [rsp+13Ah] [rbp-1Eh]

  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  if ( Version )
    return (unsigned __int8)(v3 - 2) <= 1u;
  return Version;
}
