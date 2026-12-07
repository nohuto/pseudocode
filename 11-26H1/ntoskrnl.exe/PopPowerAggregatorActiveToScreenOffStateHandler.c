/*
 * XREFs of PopPowerAggregatorActiveToScreenOffStateHandler
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopGetMonitorReasonFromPowerEventId
 *     PopPowerAggregatorSetCurrentState
 *     PopReleaseRwLock
 *     PopSleepstudyStartNextSession
 */

__int64 __fastcall PopPowerAggregatorActiveToScreenOffStateHandler(__int64 a1)
{
  int v2; // ecx
  unsigned int v3; // ebx
  _DWORD v5[10]; // [rsp+20h] [rbp-28h] BYREF

  if ( PopPowerAggregatorUmpoInitialized )
  {
    memset(v5, 0, 32);
    v5[0] = 3;
    PopPowerAggregatorSetCurrentState(a1, (__int64)v5);
    v2 = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(a1 + 304) = 0;
    v3 = PopGetMonitorReasonFromPowerEventId(v2) & 0xFFFFFF;
    PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
    PopSleepstudyStartNextSession(1, v3);
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  }
  return 0LL;
}
