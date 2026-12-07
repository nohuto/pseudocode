/*
 * XREFs of _LockWindowStation
 * Callers:
 *     NtUserLockWindowStation
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall LockWindowStation(__int64 a1, int a2, __int64 a3)
{
  int v4; // edi
  HANDLE v5; // rbx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 i; // rbx
  int v10; // eax

  v4 = 0;
  v5 = *(HANDLE *)(W32GetUserSessionState(a1, a2, a3) + 64672);
  if ( PsGetCurrentProcessId() == v5 )
  {
    *(_DWORD *)(a1 + 32) |= 1u;
    for ( i = *(_QWORD *)(a1 + 16); i; i = *(_QWORD *)(i + 32) )
    {
      if ( i != *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 64104) && *(_QWORD *)(i - 40) )
      {
        v4 = 1;
        break;
      }
    }
    v10 = *(_DWORD *)(a1 + 32);
    if ( (v10 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 32) = v10 | 2;
    }
    return 2 - (unsigned int)(v4 != 0);
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}
