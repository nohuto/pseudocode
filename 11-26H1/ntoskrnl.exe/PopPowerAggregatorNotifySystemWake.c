/*
 * XREFs of PopPowerAggregatorNotifySystemWake
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopPowerAggregatorNotifySystemWake(int a1)
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  dword_140F0EAA4 = a1;
  return PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
}
