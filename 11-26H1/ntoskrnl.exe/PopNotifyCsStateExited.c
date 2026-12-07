/*
 * XREFs of PopNotifyCsStateExited
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorDiagTraceEvent
 *     PopPowerAggregatorScheduleWorker
 *     PopReleaseRwLock
 */

_QWORD *PopNotifyCsStateExited()
{
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  PopPowerAggregatorScheduleWorker((__int64)PopPowerAggregatorContext);
  PopPowerAggregatorDiagTraceEvent(&POP_ETW_EVENT_POWER_AGGREGATOR_PDC_PHASES_EXITED, 0, 0LL);
  return PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
}
