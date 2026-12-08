/*
 * XREFs of RemoteConnectState
 * Callers:
 *     NtUserRemoteConnectState
 * Callees:
 *     ?IsUtilitySession@@YAHXZ
 */

__int64 __fastcall RemoteConnectState(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx

  v3 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 69972) )
  {
    if ( *(_DWORD *)(W32GetUserGdiSessionState(v2) + 32) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v5, v4) + 37580) )
      {
        return 2;
      }
      else
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v7, v6) + 70124) )
        {
          return 3;
        }
        v3 = 4;
        if ( (unsigned int)IsUtilitySession() )
        {
          return 3;
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return v3;
}
