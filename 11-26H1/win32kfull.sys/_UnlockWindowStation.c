/*
 * XREFs of _UnlockWindowStation
 * Callers:
 *     NtUserUnlockWindowStation
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall UnlockWindowStation(__int64 a1, int a2, __int64 a3)
{
  HANDLE v4; // rbx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 UserSessionState; // rax
  int v9; // edx

  v4 = *(HANDLE *)(W32GetUserSessionState(a1, a2, a3) + 64672);
  if ( PsGetCurrentProcessId() == v4 )
  {
    UserSessionState = W32GetUserSessionState(v6, v5, v7);
    v9 = *(_DWORD *)(UserSessionState + 64624);
    if ( (*(_DWORD *)(a1 + 32) & 8) != 0 )
    {
      *(_DWORD *)(UserSessionState + 64624) = v9 & 0xFFFFFFFE;
      *(_DWORD *)(a1 + 32) &= ~1u;
    }
    else
    {
      *(_DWORD *)(UserSessionState + 64624) = v9 & 0xFFFFFFFC;
      *(_DWORD *)(a1 + 32) &= 0xFFFFFFFC;
    }
    return 1LL;
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}
