/*
 * XREFs of PiListEntryToDependencyEdge
 * Callers:
 *     IoDuplicateDependency
 *     PiEnumerateDependentListEntry
 *     PiEnumerateProviderListEntry
 *     PipAddDependentsToRebuildPowerRelationsQueue
 *     PipAttemptDependentsStart
 *     PipCheckValidNewDependencyEdge
 *     PipDeleteAllDependencyRelations
 *     PipMergeDependencyEdgeList
 *     PnpGetDeviceDependencyList
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpProcessDependencyRelations
 *     PnpRequestDeviceRemovalWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall PiListEntryToDependencyEdge(__int64 a1, int a2)
{
  if ( a2 )
  {
    a1 -= 16LL;
  }
  return a1;
}
