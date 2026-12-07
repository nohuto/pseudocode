/*
 * XREFs of PopPowerActionWatchdog
 * Callers:
 *     PopSetPowerActionWatchdogState
 * Callees:
 *     ExQueueWorkItem
 *     PopInternalAddToDumpFile
 */

void __fastcall PopPowerActionWatchdog(__int64 a1, __int64 a2, __int64 a3, SIZE_T a4)
{
  PopInternalAddToDumpFile(0LL, 0, 0LL, a4);
  PopStateTransitionTimeoutWorker.Parameter = 0LL;
  PopStateTransitionTimeoutWorker.WorkerRoutine = (void (__fastcall *)(void *))PopStateTransitionTimeoutDispatch;
  PopStateTransitionTimeoutWorker.List.Flink = 0LL;
  ExQueueWorkItem(&PopStateTransitionTimeoutWorker, HyperCriticalWorkQueue);
}
