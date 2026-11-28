/*
 * XREFs of IsDesktopExperiencePackInstalled @ 0x180529230
 * Callers:
 *     ?s_ShouldGoToDesktopOnSignIn@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z @ 0x1800DC610 (-s_ShouldGoToDesktopOnSignIn@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z.c)
 *     ?IsSystemSettingsEnabled@@YA_NXZ @ 0x18051EEFC (-IsSystemSettingsEnabled@@YA_NXZ.c)
 *     ?RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ @ 0x18051F668 (-RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 */

__int64 IsDesktopExperiencePackInstalled()
{
  LSTATUS DWORDW; // eax
  unsigned int v1; // ecx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  DWORDW = SHRegGetDWORDW(
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server",
             (const WCHAR *)L"ClientExperienceEnabled",
             &v3);
  v1 = 0;
  if ( DWORDW >= 0 )
    return v3 != 0;
  return v1;
}
