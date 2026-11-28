/*
 * XREFs of ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x18017C860
 * Callers:
 *     ?IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z @ 0x18017DE30 (-IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z.c)
 *     ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180182800 (-ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18017DA90 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 *     ?ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x180183F90 (-ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180184C5C (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?Authenticate@CAuthenticationManager@@QEAAJXZ @ 0x1801875B8 (-Authenticate@CAuthenticationManager@@QEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::EnsureMicrosoftAccount(CAuthenticationManager **this)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  result = CConnectedSearchShellService::ShouldBlockWeb((CConnectedSearchShellService *)(this + 1), &v3);
  if ( (int)result >= 0 && !v3 )
  {
    v3 = 0;
    result = CConnectedSearchShellService::GetShareSearchHistorySetting(
               (CConnectedSearchShellService *)(this + 1),
               &v3,
               0LL);
    if ( (int)result >= 0 )
    {
      if ( v3 )
      {
        result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)(this - 16));
        if ( (int)result >= 0 )
          return CAuthenticationManager::Authenticate(this[50]);
      }
    }
  }
  return result;
}
