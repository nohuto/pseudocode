/*
 * XREFs of RemoteConnectState
 * Callers:
 *     NtUserRemoteConnectState
 * Callees:
 *     ?IsUtilitySession@@YAHXZ
 */

__int64 __fastcall RemoteConnectState(int a1, int a2, __int64 a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8

  v4 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 69972) )
  {
    if ( *(_DWORD *)(W32GetUserGdiSessionState(v3) + 32) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 37580) )
      {
        return 2;
      }
      else
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v9, v8, v10) + 70124) )
        {
          return 3;
        }
        v4 = 4;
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
  return v4;
}
