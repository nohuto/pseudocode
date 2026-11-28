/*
 * XREFs of IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x180164284
 * Callers:
 *     ?IsDeveloperSettingsApplicable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805642E0 (-IsDeveloperSettingsApplicable@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x1805D9B08 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180164BB0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180715450 == 1 )
    return 1;
  if ( dword_180715450 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_180715450 = 2 - (v1 != 0);
  return result;
}
