/*
 * XREFs of PopSstDiagInitializeResumeTimer
 * Callers:
 *     PopHandleNextState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlQueryHypervisorTscAdjustment
 *     KeQueryPerformanceCounter
 *     PpmConvertTime
 */

unsigned __int64 PopSstDiagInitializeResumeTimer()
{
  unsigned __int64 v0; // rsi
  char v1; // di
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v3; // rbx
  __int64 v4; // r11
  unsigned __int64 result; // rax
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v0 = 1000000LL * KeGetCurrentPrcb()->MHz;
  v1 = guard_dispatch_icall_no_overrides((__int64)&v6, &v7);
  if ( PoResumeFromHibernate )
  {
    v1 = 1;
    v6 = PopSstDiagResumeClock;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v3 = PerformanceCounter.QuadPart - PpmConvertTime(__rdtsc() - v7 - v6, v0, PopQpcFrequency);
  if ( v1 )
  {
    v6 -= HvlQueryHypervisorTscAdjustment();
    v3 -= PpmConvertTime(v6, v0, PopQpcFrequency);
  }
  else
  {
    v4 = 0LL;
  }
  result = v6;
  qword_140F0C250 = v3;
  PopSstDiagResumeClock = v6;
  qword_140F0C248 = v4;
  return result;
}
