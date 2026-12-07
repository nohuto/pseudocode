/*
 * XREFs of _UnregisterDManipHook
 * Callers:
 *     <none>
 * Callees:
 *     RemoveHmodDependency
 *     UserSetLastError
 */

__int64 __fastcall UnregisterDManipHook(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rbx
  __int64 v4; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  int v9; // ecx

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
  if ( CurrentProcessWin32Process )
  {
    v6 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v6;
  }
  if ( CurrentProcessWin32Process == *(_QWORD *)(UserSessionState + 65312) )
  {
    v9 = *(_DWORD *)(UserSessionState + 66392);
    *(_QWORD *)(UserSessionState + 65312) = 0LL;
    if ( v9 >= 0 )
    {
      RemoveHmodDependency(v9);
      *(_DWORD *)(UserSessionState + 66392) = -1;
    }
    _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v9, v6, v7) + 21040), 0xFFFFFFEF);
    return 1LL;
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}
