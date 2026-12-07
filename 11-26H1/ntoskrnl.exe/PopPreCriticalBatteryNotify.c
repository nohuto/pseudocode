/*
 * XREFs of PopPreCriticalBatteryNotify
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopPowerAggregatorForceSessionSwitch
 *     PopReleasePolicyLock
 */

__int64 PopPreCriticalBatteryNotify()
{
  PopAcquirePolicyLock();
  PopPowerAggregatorForceSessionSwitch(0x2Du);
  PopReleasePolicyLock();
  return 0LL;
}
