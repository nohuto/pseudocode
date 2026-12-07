/*
 * XREFs of PpmHeteroHgsUpdateWorker
 * Callers:
 *     <none>
 * Callees:
 *     PpmAcquireLock
 *     PpmReinitializeHeteroEngine
 */

__int64 PpmHeteroHgsUpdateWorker()
{
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  PpmHeteroHgsUpdateQueued = 0;
  return PpmReinitializeHeteroEngine(1, 0, 1);
}
