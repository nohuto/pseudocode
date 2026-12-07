/*
 * XREFs of _SetTaskmanWindow
 * Callers:
 *     NtUserSetTaskmanWindow
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall SetTaskmanWindow(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  _QWORD *v4; // rdx
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)PtiCurrent() + 62);
  v3 = 0LL;
  v4 = (_QWORD *)(v2 + 184);
  if ( a1 && *v4 )
  {
    UserSetLastError(5);
    return 0LL;
  }
  else
  {
    if ( a1 )
    {
      v3 = *(_QWORD *)(a1 + 48);
    }
    *(_QWORD *)(*(v4 - 23) + 32LL) = v3;
    v6[0] = v4;
    v6[1] = a1;
    HMAssignmentLock((__int64)v6, 0LL);
    return 1LL;
  }
}
