/*
 * XREFs of IsPointerInputTypeRedirected
 * Callers:
 *     <none>
 * Callees:
 *     IsPointerInputRedirected
 */

__int64 __fastcall IsPointerInputTypeRedirected(int a1, int a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rcx

  v4 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20312) + 8LL);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
  v7 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  return IsPointerInputRedirected(v7, v4, a1, 0LL);
}
