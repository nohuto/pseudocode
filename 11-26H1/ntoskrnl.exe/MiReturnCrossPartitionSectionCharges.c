/*
 * XREFs of MiReturnCrossPartitionSectionCharges
 * Callers:
 *     MiAddViewsForSection
 *     MiAppendSubsectionChain
 *     MiChargeSegmentCommit
 *     MiChargeSubsectionProtos
 *     MiCheckControlArea
 *     MiCleanSection
 *     MiCreatePrototypePtes
 *     MiDecrementSubsection
 *     MiDeleteControlArea
 *     MiDeleteExtendSubsections
 *     MiDeleteTransitionPte
 *     MiDereferenceControlAreaPfnList
 *     MiFlushRelease
 *     MiFlushSection
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiReferenceActiveSubsection
 *     MiReleaseFaultCharges
 *     MiRemoveMappedPtes
 *     MiRemoveSystemCacheReferences
 *     MiRemoveViewsFromSectionWithPfn
 *     MiRestoreTransitionPte
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiSegmentDelete
 *     MiSetDeleteOnClose
 *     MiUpControlAreaRefs
 *     MiUpdateActiveSubsection
 *     MiUpdateLastSubsectionSize
 *     MmPurgeSection
 *     MmUnmapViewInSystemCache
 * Callees:
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 *     MiReturnResident
 */

void __fastcall MiReturnCrossPartitionSectionCharges(__int64 a1, int a2, unsigned __int64 a3)
{
  char v4; // si

  v4 = a2;
  if ( a2 )
  {
    MiReturnCommit(a1, a3, 0);
  }
  MiReturnResident(a1, a3);
  MiReturnCrossPartitionCharges(a1, 0, v4, a3);
}
