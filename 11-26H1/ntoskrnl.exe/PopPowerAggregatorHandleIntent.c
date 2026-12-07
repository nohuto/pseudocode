/*
 * XREFs of PopPowerAggregatorHandleIntent
 * Callers:
 *     PopDirectedDripsInitializeBroadcast
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorHandleIntentUnsafe
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorHandleIntent(unsigned int a1, _DWORD *a2, unsigned int a3, unsigned int a4)
{
  unsigned int v8; // ebx

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  v8 = PopPowerAggregatorHandleIntentUnsafe((_QWORD *)a1, a2, a3, a4);
  PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
  return v8;
}
