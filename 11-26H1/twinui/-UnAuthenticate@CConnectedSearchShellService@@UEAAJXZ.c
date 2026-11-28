/*
 * XREFs of ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ @ 0x180184040
 * Callers:
 *     ?IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z @ 0x18017DE30 (-IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z.c)
 *     ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180182800 (-ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180184C5C (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?UnAuthenticate@CAuthenticationManager@@QEAAJXZ @ 0x1801878A4 (-UnAuthenticate@CAuthenticationManager@@QEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::UnAuthenticate(CAuthenticationManager **this)
{
  __int64 result; // rax

  result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)(this - 16));
  if ( (int)result >= 0 )
    return CAuthenticationManager::UnAuthenticate(this[50]);
  return result;
}
