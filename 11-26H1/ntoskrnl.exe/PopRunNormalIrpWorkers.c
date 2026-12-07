/*
 * XREFs of PopRunNormalIrpWorkers
 * Callers:
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 */

void PopRunNormalIrpWorkers()
{
  ExAcquireFastMutex(&PopIrpWorkerMutex);
  PopCreateIrpWorkerAllowed = 1;
  KeReleaseGuardedMutex(&PopIrpWorkerMutex);
}
