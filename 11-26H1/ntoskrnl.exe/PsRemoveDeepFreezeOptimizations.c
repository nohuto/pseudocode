/*
 * XREFs of PsRemoveDeepFreezeOptimizations
 * Callers:
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 * Callees:
 *     ExCallCallBack
 *     PsGetSessionIdEx
 *     PspUpdateCalloutParameters
 *     PsSessionGetWin32Callouts
 */

__int64 __fastcall PsRemoveDeepFreezeOptimizations(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  _RTL_RUN_ONCE *Win32Callouts; // rax
  unsigned int v5; // r10d
  __int128 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+40h] [rbp-10h]
  int SessionId; // [rsp+68h] [rbp+18h] BYREF

  SessionId = 0;
  LODWORD(v7) = 0;
  result = *a2;
  v6 = 0LL;
  if ( (result & 1) != 0 && *(_QWORD *)(a1 + 664) )
  {
    SessionId = PsGetSessionIdEx(a1);
    v6 = 0uLL;
    v7 = a1;
    result = PspUpdateCalloutParameters(44, (__int64)&v6, 0, (__int64)&SessionId);
    if ( (_DWORD)result )
    {
      Win32Callouts = PsSessionGetWin32Callouts();
      return ExCallCallBack((signed __int64 *)Win32Callouts, v5, (__int64)&v6);
    }
  }
  return result;
}
