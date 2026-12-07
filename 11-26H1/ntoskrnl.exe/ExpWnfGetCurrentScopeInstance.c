/*
 * XREFs of ExpWnfGetCurrentScopeInstance
 * Callers:
 *     ExpWnfResolveScopeInstance
 * Callees:
 *     ExpWnfQueryCurrentUserSID
 *     PsGetSessionId
 */

__int64 __fastcall ExpWnfGetCurrentScopeInstance(
        _KPROCESS *Process,
        __int64 a2,
        int a3,
        _DWORD *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  int v7; // r8d
  int SessionId; // eax
  int v10; // r8d

  if ( !a3 )
  {
LABEL_15:
    *a5 = 0;
    *a6 = 1;
    return 0LL;
  }
  v7 = a3 - 1;
  if ( !v7 )
  {
    if ( KeGetCurrentThread()->ApcStateIndex == 1 )
    {
      *a6 = 0;
      SessionId = PsGetSessionId((__int64)KeGetCurrentThread()->ApcState.Process);
    }
    else
    {
      *a6 = 1;
      SessionId = PsGetSessionId((__int64)Process);
    }
    *a4 = SessionId;
    *a5 = 4;
    return 0LL;
  }
  v10 = v7 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      if ( KeGetCurrentThread()->ApcStateIndex == 1 )
      {
        *a6 = 0;
        Process = KeGetCurrentThread()->ApcState.Process;
      }
      else
      {
        *a6 = 1;
      }
      *(_QWORD *)a4 = Process;
      *a5 = 8;
      return 0LL;
    }
    goto LABEL_15;
  }
  return ExpWnfQueryCurrentUserSID((__int64)Process, a2, a4, a5, a6);
}
