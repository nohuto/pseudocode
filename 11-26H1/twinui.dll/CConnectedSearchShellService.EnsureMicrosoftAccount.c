/*
 * XREFs of ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     ?IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z
 *     ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z
 * Callees:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?Authenticate@CAuthenticationManager@@QEAAJXZ
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z
 */

__int64 __fastcall CConnectedSearchShellService::EnsureMicrosoftAccount(CConnectedSearchShellService *this)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  result = CConnectedSearchShellService::ShouldBlockWeb((RTL_SRWLOCK *)this + 1, &v3);
  if ( (int)result >= 0 && !v3 )
  {
    v3 = 0;
    result = CConnectedSearchShellService::GetShareSearchHistorySetting(
               (CConnectedSearchShellService *)((char *)this + 8),
               &v3,
               0LL);
    if ( (int)result >= 0 )
    {
      if ( v3 )
      {
        result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)((char *)this - 128));
        if ( (int)result >= 0 )
        {
          return CAuthenticationManager::Authenticate(*((CAuthenticationManager **)this + 50));
        }
      }
    }
  }
  return result;
}
