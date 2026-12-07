/*
 * XREFs of PopAdaptiveUpdateIdleContextWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopUpdateSystemIdleContext
 */

__int64 PopAdaptiveUpdateIdleContextWorker()
{
  PopAcquirePolicyLock();
  PopUpdateSystemIdleContext(5);
  return PopReleasePolicyLock();
}
