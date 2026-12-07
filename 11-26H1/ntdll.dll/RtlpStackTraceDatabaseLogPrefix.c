/*
 * XREFs of RtlpStackTraceDatabaseLogPrefix
 * Callers:
 *     RtlpCallInterceptRoutine
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlCaptureStackBackTrace
 *     RtlpRegisterStackTrace
 */

__int64 __fastcall RtlpStackTraceDatabaseLogPrefix(__int64 a1, __int64 a2, int a3, __int128 ***a4)
{
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  USHORT v8; // ax
  ULONG BackTraceHash[4]; // [rsp+20h] [rbp-128h] BYREF
  PVOID BackTrace[32]; // [rsp+30h] [rbp-118h] BYREF

  v5 = a3 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( !v6 || (v7 = v6 - 1) == 0 || (unsigned int)(v7 - 2) <= 1 )
    {
      if ( a4 )
      {
        memset_thunk_772440563353939046(BackTrace, 0, 0x100uLL);
        BackTraceHash[0] = 0;
        v8 = RtlCaptureStackBackTrace(1u, 0x20u, BackTrace, BackTraceHash);
        *a4 = RtlpRegisterStackTrace(v8, BackTrace, BackTraceHash[0]);
      }
    }
  }
  else
  {
    *a4 = (__int128 **)16;
  }
  return 0LL;
}
