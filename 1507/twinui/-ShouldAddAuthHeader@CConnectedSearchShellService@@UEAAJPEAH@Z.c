/*
 * XREFs of ?ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x180212B30
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1802137C8 (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180213B7C (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z @ 0x180229980 (-GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::ShouldAddAuthHeader(CSettingsManager **this, int *a2)
{
  int CookieDeletedAndDoNotPersonalize; // r8d
  bool v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  CookieDeletedAndDoNotPersonalize = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)(this - 12));
  if ( CookieDeletedAndDoNotPersonalize >= 0 )
  {
    CookieDeletedAndDoNotPersonalize = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 12));
    if ( CookieDeletedAndDoNotPersonalize >= 0 )
    {
      CookieDeletedAndDoNotPersonalize = CSettingsManager::GetCookieDeletedAndDoNotPersonalize(this[64], &v6);
      if ( CookieDeletedAndDoNotPersonalize >= 0 && !v6 && *((_DWORD *)this[48] + 15) == 1 )
        *a2 = 1;
    }
  }
  return (unsigned int)CookieDeletedAndDoNotPersonalize;
}
