/*
 * XREFs of _GetInputDesktop
 * Callers:
 *     NtUserGetInputDesktop
 * Callees:
 *     <none>
 */

__int64 __fastcall GetInputDesktop(int a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 CurrentProcess; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20312);
  CurrentProcess = PsGetCurrentProcess(v5, v4, v6, v7);
  if ( (unsigned __int8)ObFindHandleForObject(CurrentProcess, v3, 0LL, 0LL, (__int64)&v10)
    && (unsigned int)SetHandleFlag(v10, 1LL, 1LL) )
  {
    return v10;
  }
  else
  {
    return 0LL;
  }
}
