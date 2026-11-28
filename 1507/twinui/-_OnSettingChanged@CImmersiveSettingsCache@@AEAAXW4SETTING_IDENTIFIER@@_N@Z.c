/*
 * XREFs of ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x1801B774C
 * Callers:
 *     ?OnSettingChanged@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@@Z @ 0x18044E820 (-OnSettingChanged@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@@Z.c)
 * Callees:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x1800DCDB4 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 */

void __fastcall CImmersiveSettingsCache::_OnSettingChanged(RTL_SRWLOCK *a1, int a2, char a3)
{
  bool v4; // [rsp+40h] [rbp+18h] BYREF

  CImmersiveSettingsCache::_ComputeSetting(a1, a2, &v4);
  if ( a3 )
  {
    if ( v4 )
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"SettingsCacheChangeMessage");
  }
}
