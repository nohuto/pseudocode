/*
 * XREFs of PopPowerAggregatorNotifyAcDcStateChange
 * Callers:
 *     PopPowerSourceChangeCallback
 * Callees:
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorEvaluateDozeTimers
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopSmartSuspendMakePredictions
 */

__int64 PopPowerAggregatorNotifyAcDcStateChange()
{
  PopAcquirePolicyLock();
  PopSmartSuspendMakePredictions(3);
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  PopPowerAggregatorEvaluateDozeTimers();
  PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
  return PopReleasePolicyLock();
}
