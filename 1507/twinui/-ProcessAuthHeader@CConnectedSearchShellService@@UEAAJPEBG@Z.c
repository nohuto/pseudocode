/*
 * XREFs of ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180211BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x18020C680 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ @ 0x180212CE0 (-UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1802137C8 (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::ProcessAuthHeader(
        CAuthenticationManager **this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)(this - 13));
  if ( (int)result >= 0 )
  {
    if ( *((_DWORD *)this[47] + 15) == 1 )
    {
      if ( !*a2 )
        return CConnectedSearchShellService::EnsureMicrosoftAccount(this);
    }
    else if ( *a2 )
    {
      return CConnectedSearchShellService::UnAuthenticate((CConnectedSearchShellService *)this);
    }
  }
  return result;
}
