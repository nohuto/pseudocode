/*
 * XREFs of PpmCheckBeginNewAccountingPeriod
 * Callers:
 *     PpmCheckQueueControlAction
 *     PpmCheckQueuePhaseActions
 *     PpmCheckRun
 * Callees:
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall PpmCheckBeginNewAccountingPeriod(__int64 a1)
{
  ULONGLONG InterruptTimePrecise; // r9
  ULONGLONG v3; // r8
  _DWORD *v4; // rdx
  __int64 result; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp+8h] BYREF

  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  if ( InterruptTimePrecise <= PpmCheckPhaseTimestamp )
  {
    v3 = 0LL;
  }
  else
  {
    v3 = InterruptTimePrecise - PpmCheckPhaseTimestamp;
  }
  v4 = (_DWORD *)PpmCheckCurrentAccountingBucket;
  result = 0xFFFFFFFFLL;
  PpmCheckPhaseTimestamp = InterruptTimePrecise;
  PpmCheckCurrentAccountingBucket = a1;
  if ( v3 + (unsigned int)*v4 < 0xFFFFFFFF )
  {
    result = v3 + (unsigned int)*v4;
  }
  *v4 = result;
  return result;
}
