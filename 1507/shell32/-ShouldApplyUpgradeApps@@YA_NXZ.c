/*
 * XREFs of ?ShouldApplyUpgradeApps@@YA_NXZ @ 0x180131D1C
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180131430 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     SHRegSubKeyExistsW @ 0x1800BC21C (SHRegSubKeyExistsW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool ShouldApplyUpgradeApps(void)
{
  int v0; // eax
  int v2; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+24h] [rbp-14h] BYREF

  v0 = `IsNewFeaturedAppsUpgradeEnabled'::`2'::s_shouldUse;
  if ( !`IsNewFeaturedAppsUpgradeEnabled'::`2'::s_shouldUse )
  {
    if ( (unsigned int)SHRegSubKeyExistsW(HKEY_CLASSES_ROOT, L"CLSID\\{B81E396C-0067-4EA4-94DA-982FE01A7A41}") )
    {
      `IsNewFeaturedAppsUpgradeEnabled'::`2'::s_shouldUse = 2;
      return 0;
    }
    v0 = 1;
    `IsNewFeaturedAppsUpgradeEnabled'::`2'::s_shouldUse = 1;
  }
  return v0 == 1
      && SHRegGetDWORDW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
           L"AppUpgradeVersion",
           &v3) >= 0
      && (SHRegGetDWORDW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\UpgradeChoice",
            L"AppUpgradeVersion",
            &v2) < 0
       || v3 != v2);
}
