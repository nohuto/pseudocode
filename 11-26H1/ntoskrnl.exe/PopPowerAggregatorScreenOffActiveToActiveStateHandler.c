/*
 * XREFs of PopPowerAggregatorScreenOffActiveToActiveStateHandler
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorNotifyCsStateExited
 *     PopPowerAggregatorSetCurrentState
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorScreenOffActiveToActiveStateHandler(__int64 a1)
{
  _DWORD v2[10]; // [rsp+20h] [rbp-28h] BYREF

  memset(v2, 0, 32);
  v2[0] = 2;
  PopPowerAggregatorSetCurrentState(a1, (__int64)v2);
  PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
  PopPowerAggregatorNotifyCsStateExited();
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  return 0LL;
}
