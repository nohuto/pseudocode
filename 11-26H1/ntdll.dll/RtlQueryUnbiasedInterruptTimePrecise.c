/*
 * XREFs of RtlQueryUnbiasedInterruptTimePrecise
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetInterruptTimePrecise
 */

ULONGLONG RtlQueryUnbiasedInterruptTimePrecise(PLARGE_INTEGER InterruptTime)
{
  __int64 v2; // rdi
  ULONGLONG InterruptTimePrecise; // rax
  ULONGLONG result; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  do
  {
    v2 = RtlpFreezeTimeBias;
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  while ( v2 != RtlpFreezeTimeBias );
  result = InterruptTimePrecise - v2 - SharedUserData.InterruptTimeBias;
  InterruptTime->QuadPart = result;
  return result;
}
