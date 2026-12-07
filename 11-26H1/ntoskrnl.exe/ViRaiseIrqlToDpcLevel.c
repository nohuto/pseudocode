/*
 * XREFs of ViRaiseIrqlToDpcLevel
 * Callers:
 *     VfDeadlockAcquireResource
 *     VfDeadlockInitializeResource
 *     VfDeadlockReleaseResource
 *     ViDeadlockDetectionApplySettings
 *     ViDeadlockEmptyDatabase
 *     ViDeadlockRemoveMemoryRangeResources
 *     ViDeadlockRemoveMemoryRangeThreads
 *     ViIsThreadInsidePagingCodePaths
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int8 ViRaiseIrqlToDpcLevel()
{
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v1; // cl

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    v1 = KeGetCurrentIrql();
    if ( v1 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v1, 2);
    }
  }
  return CurrentIrql;
}
