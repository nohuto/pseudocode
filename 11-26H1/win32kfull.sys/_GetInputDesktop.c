/*
 * XREFs of _GetInputDesktop
 * Callers:
 *     NtUserGetInputDesktop
 * Callees:
 *     <none>
 */

__int64 __fastcall GetInputDesktop(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 CurrentProcess; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  v2 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20312);
  CurrentProcess = PsGetCurrentProcess(v4, v3, v5, v6);
  if ( (unsigned __int8)ObFindHandleForObject(CurrentProcess, v2, 0LL, 0LL, (__int64)&v9)
    && (unsigned int)SetHandleFlag(v9, 1LL, 1LL) )
  {
    return v9;
  }
  else
  {
    return 0LL;
  }
}
