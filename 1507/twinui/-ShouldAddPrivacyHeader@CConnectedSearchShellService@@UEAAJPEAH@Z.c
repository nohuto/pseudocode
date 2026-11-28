/*
 * XREFs of ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x180212BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020D6D0 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180213B7C (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z @ 0x180229980 (-GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::ShouldAddPrivacyHeader(CSettingsManager **this, int *a2)
{
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 12));
  if ( (int)result >= 0 )
  {
    v5 = 0;
    result = CConnectedSearchShellService::GetShareSearchHistorySetting(
               (CConnectedSearchShellService *)(this + 2),
               &v5,
               0LL);
    if ( (int)result >= 0 )
    {
      if ( !v5
        || (result = CSettingsManager::GetCookieDeletedAndDoNotPersonalize(this[64], (bool *)&v5), (int)result >= 0)
        && (_BYTE)v5 )
      {
        *a2 = 1;
      }
    }
  }
  return result;
}
