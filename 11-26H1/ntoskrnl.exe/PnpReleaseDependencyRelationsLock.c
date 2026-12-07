/*
 * XREFs of PnpReleaseDependencyRelationsLock
 * Callers:
 *     IoDuplicateDependency
 *     IopSortRelationListForRemove
 *     IoReserveDependency
 *     IoResolveDependency
 *     IoSetDependency
 *     PiDeviceDependencyInit
 *     PipProcessRebuildPowerRelationsQueue
 *     PiQueryPowerDependencyRelations
 *     PnpCheckForActiveDependencies
 *     PnpDeleteAllDependencyRelations
 *     PnpGetDeviceDependencyList
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpProcessDependencyRelations
 *     PnpQueuePendingSurpriseRemoval
 *     PnpRequestDeviceRemoval
 *     PnpStartedDeviceNodeDependencyCheck
 *     PnpSurpriseRemovedDeviceNodeDependencyCheck
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

void PnpReleaseDependencyRelationsLock()
{
  ExReleaseResourceLite(&PiDependencyRelationsLock);
  ExReleaseResourceLite(&IopDeviceTreeLock);
  KeLeaveCriticalRegion();
}
