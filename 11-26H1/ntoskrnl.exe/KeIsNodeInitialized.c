/*
 * XREFs of KeIsNodeInitialized
 * Callers:
 *     ExInitializeProcessor
 *     ExpCheckForWorker
 *     ExpEnumerateNextActiveWorkSubQueue
 *     ExpGetInitialNodeAndSubQueueIndex
 *     ExpLegacyWorkerInitialization
 *     ExpPartitionCreatePool
 *     ExpPartitionCreatePoolDelayed
 *     ExpPartitionDestroy
 *     ExpPartitionInitialize
 *     ExpPartitionStart
 *     ExpWorkerInitialization
 *     ExpWorkQueueHealthMetricsMonitorCallback
 *     ExStartStopWorkQueueProvider
 * Callees:
 *     <none>
 */

bool __fastcall KeIsNodeInitialized(unsigned __int16 a1)
{
  int *v1; // rcx

  v1 = (int *)KeNodeBlock[a1];
  return v1 && v1 != &dword_140F28188;
}
