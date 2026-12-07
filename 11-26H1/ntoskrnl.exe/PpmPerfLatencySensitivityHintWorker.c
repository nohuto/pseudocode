/*
 * XREFs of PpmPerfLatencySensitivityHintWorker
 * Callers:
 *     <none>
 * Callees:
 *     PpmAcquireLock
 *     PpmCheckCustomRun
 */

void PpmPerfLatencySensitivityHintWorker()
{
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  PpmPerfLatencyBoostQueued = 0;
  PpmCheckCustomRun(3);
}
