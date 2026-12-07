/*
 * XREFs of MiChargeCommit
 * Callers:
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     MiAcquireCachedPageLocks
 *     MiAcquireNonPagedResources
 *     MiAddLockedPageCharge
 *     MiAddPageToFlushMdl
 *     MiAllocatePerSessionProtos
 *     MiChargeForLockedPage
 *     MiChargeForWriteInProgressPage
 *     MiChargeFullProcessCommitment
 *     MiChargeSegmentCommit
 *     MiCopyOnWriteCombineCloneDereference
 *     MiCopyOnWriteUpdatePte
 *     MiCreateImageMapFinish
 *     MiCreateLargePfnList
 *     MiCreatePagingFileCommit
 *     MiCreateUltraThreadContext
 *     MiCreateUltraThreadContextHelper
 *     MiDecommitPrivatePageTail
 *     MiDecommitSharedPageTail
 *     MiDiscardPteTransitionPage
 *     MiDoubleLockMdlPage
 *     MiGetCloneCharges
 *     MiGetSubsectionCharges
 *     MiHardFaultPageRelease
 *     MiInitializeCommitment
 *     MiInitializeSystemWorkingSetList
 *     MiInsertInSystemSpace
 *     MiLockProtoPoolPage
 *     MiLockProtoPoolPageForce
 *     MiLockVirtualMemoryVa
 *     MiMakePartitionActive
 *     MiObtainFaultCharges
 *     MiObtainPoolCharges
 *     MiObtainProtoReference
 *     MiObtainSystemCharges
 *     MiProbeLockFrame
 *     MiPurgeSubsection
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReferencePageForModifiedWrite
 *     MiReplenishUltraPageTables
 *     MiRotateToFrameBuffer
 *     MiSectionProtectGetCharges
 *     MiSetPagesModified
 *     MiTargetedPageFileReductionApc
 *     MmChargeResources
 *     MmCheckCachedPageStates
 *     MmCreateProcessAddressSpace
 *     RtlpHpEnvAllocVA
 *     SmAcquireReleaseCharges
 * Callees:
 *     MiChargeCommitSlow
 */

__int64 __fastcall MiChargeCommit(ULONG_PTR *a1, unsigned __int64 a2, char a3)
{
  int v3; // edi
  struct _KPRCB *CurrentPrcb; // r9
  unsigned __int64 i; // rcx
  int v9; // eax
  signed __int32 v11; // eax

  v3 = a3 & 0x10;
  do
  {
    CurrentPrcb = KeGetCurrentPrcb();
    if ( a1 == &MiSystemPartition && !v3 )
    {
      _m_prefetchw((const void *)&CurrentPrcb->CachedCommit);
      for ( i = CurrentPrcb->CachedCommit; a2 <= i; i = v11 )
      {
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)&CurrentPrcb->CachedCommit, i - a2, i);
        if ( v11 == i )
        {
          return 1LL;
        }
      }
    }
    v9 = MiChargeCommitSlow((__int64)a1, a2, a3, (__int64)CurrentPrcb);
    if ( v9 >= 0 )
    {
      return 1LL;
    }
  }
  while ( v9 == -1073741267 );
  return 0LL;
}
