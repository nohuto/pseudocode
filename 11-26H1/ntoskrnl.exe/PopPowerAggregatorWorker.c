/*
 * XREFs of PopPowerAggregatorWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBSDiagSetTriageThread
 *     PopPowerAggregatorDiagTraceEvent
 *     PopPowerAggregatorInvokeStateMachine
 *     PopReleaseRwLock
 */

_QWORD *PopPowerAggregatorWorker()
{
  int v0; // ecx

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  PopPowerAggregatorDiagTraceEvent(&POP_ETW_EVENT_POWER_AGGREGATOR_WORKER_START, 0, 0LL);
  PopBSDiagSetTriageThread(0, (__int64)KeGetCurrentThread());
  v0 = dword_140F0E988;
  for ( qword_140F0FF70 = (__int64)KeGetCurrentThread(); (dword_140F0E988 & 2) != 0; v0 = dword_140F0E988 )
  {
    dword_140F0E988 = v0 & 0xFFFFFFFD;
    PopPowerAggregatorInvokeStateMachine();
  }
  qword_140F0FF70 = 0LL;
  dword_140F0E988 = v0 & 0xFFFFFFFE;
  PopBSDiagSetTriageThread(0, 0LL);
  PopPowerAggregatorDiagTraceEvent(&POP_ETW_EVENT_POWER_AGGREGATOR_WORKER_END, 0, 0LL);
  return PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
}
