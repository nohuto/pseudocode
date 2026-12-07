/*
 * XREFs of MiInsertPageInFreeOrZeroedList
 * Callers:
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiCoalesceFreeSmallPages
 *     MiDeleteClusterPage
 *     MiDeleteEnclavePage
 *     MiDeleteSectionCluster
 *     MiDeleteShadowStackPtes
 *     MiDeleteSubsectionLargePages
 *     MiDeleteTransitionPte
 *     MiDemoteLargeFreePage
 *     MiDiscardTransitionPfnEx
 *     MiDrainZeroLookasides
 *     MiEnableNewPfns
 *     MiFileOnlyPfnMarkedBad
 *     MiFinishLargePageFree
 *     MiFreeLargePageChain
 *     MiFreeLargeZeroPages
 *     MiFreePageFileHashPfn
 *     MiFreeSmallPageFromMdl
 *     MiInsertDemotedPages
 *     MiInsertPageInList
 *     MiInsertPageLockStandbyList
 *     MiInsertPossiblyBadPage
 *     MiInsertPurgedPages
 *     MiLargePagePromote
 *     MiLockAndInsertPageInFreeList
 *     MiMakePageBad
 *     MiMigratePfn
 *     MiMoveHibernatePageFreeToZero
 *     MiMovePageToFreeList
 *     MiPageFreeToZero
 *     MiPfnReferenceCountIsZero
 *     MiPfnShareCountIsZero
 *     MiProbeUnlockPage
 *     MiPruneStandbyPages
 *     MiPurgeFileOnlyPfn
 *     MiPurgePartitionStandby
 *     MiPurgeZeroPage
 *     MiRebuildLargePage
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageAtDpc
 *     MiRelinkStandbyPage
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReturnEnclavePage
 *     MiReturnFreeZeroPage
 *     MiReturnPfnList
 *     MiReturnPhysicalPoolPages
 *     MiTransferPartitionPageRun
 *     MiUnlinkBadPages
 *     MiWriteCompletePfn
 *     MiWsleFree
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmCheckCachedPageStates
 *     MxInsertFreePages
 * Callees:
 *     KeSetEvent
 *     MiImmediateZeroingNeeded
 *     MiInsertFreeZeroPage
 *     MiResumeBackgroundZeroing
 */

void __fastcall MiInsertPageInFreeOrZeroedList(ULONG_PTR a1, __int16 a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  int v4; // eax
  unsigned __int64 v5; // [rsp+40h] [rbp+18h] BYREF
  PRKEVENT Event; // [rsp+48h] [rbp+20h] BYREF

  Event = 0LL;
  v5 = 0LL;
  MiInsertFreeZeroPage(a1, a2, &v5, (__int64 *)&Event);
  v2 = v5;
  if ( v5 )
  {
    v3 = v5 + 56320;
    if ( v5 < v5 + 56320 )
    {
      do
      {
        if ( !*(_BYTE *)(v2 + 14216) )
        {
          v4 = MiImmediateZeroingNeeded(v2);
          MiResumeBackgroundZeroing(v2, v4, 1);
        }
        v2 += 56320LL;
      }
      while ( v2 < v3 );
    }
  }
  if ( Event )
  {
    KeSetEvent(Event, 0, 0);
  }
}
