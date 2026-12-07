/*
 * XREFs of KeIsForceParkingEnabled
 * Callers:
 *     KiAdjustReadyQueueScanOwnerOnParkingChange
 *     KiAttemptToStealStandbyThread
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiSearchForNewThread
 *     KiSetPriorityThread
 *     KiUpdateProcessAvailableCpuState
 *     KiUpdateSystemAvailableCpuState
 *     PpmHeteroUpdateHgsConfiguration
 * Callees:
 *     <none>
 */

bool KeIsForceParkingEnabled()
{
  return KiForceParkingConfiguration != 0;
}
