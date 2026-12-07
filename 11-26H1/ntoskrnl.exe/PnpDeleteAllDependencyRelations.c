/*
 * XREFs of PnpDeleteAllDependencyRelations
 * Callers:
 *     IopDeleteDevice
 *     PnpRemoveLockedDeviceNode
 * Callees:
 *     PipAddDependentsToRebuildPowerRelationsQueue
 *     PipDeleteAllDependencyRelations
 *     PipProcessRebuildPowerRelationsQueue
 *     PnpAcquireDependencyRelationsLock
 *     PnpReleaseDependencyRelationsLock
 */

__int64 __fastcall PnpDeleteAllDependencyRelations(_QWORD *a1)
{
  if ( !a1 )
  {
    return 3221225485LL;
  }
  PnpAcquireDependencyRelationsLock(1);
  if ( *(_QWORD *)(a1[39] + 80LL) )
  {
    PipAddDependentsToRebuildPowerRelationsQueue((__int64)a1);
    PipDeleteAllDependencyRelations(a1);
    PnpReleaseDependencyRelationsLock();
    PipProcessRebuildPowerRelationsQueue();
  }
  else
  {
    PnpReleaseDependencyRelationsLock();
  }
  return 0LL;
}
