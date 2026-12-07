/*
 * XREFs of MiSafeLockPage
 * Callers:
 *     MiAddToReservationCluster
 *     MiBuildReservationCluster
 *     MiCapturePfnVm
 *     MiCheckProtoPtePageState
 *     MiCopySinglePage
 *     MiFillNoReservationCluster
 *     MiFreeModifiedReservations
 *     MiGatherMappedPages
 *     MiGetBadPageResources
 *     MiGetPfnPageSizeIndexUnsynchronized
 *     MiInPageSingleKernelStack
 *     MiIsExtentDangling
 *     MiLegitimatePageForDriversToMap
 *     MiLocateSharedPageViews
 *     MiLockPageAndSetDirty
 *     MiLockPageToZero
 *     MiLockProtoPoolPage
 *     MiLockProtoPoolPageForce
 *     MiLockTransitionLeafPageEx
 *     MiMakePageBad
 *     MiMapArbitraryPage
 *     MiMapBackgroundPageToZero
 *     MiMapSystemCachePage
 *     MiMoveModifiedPagesToCompressList
 *     MiNoTradePageClaimCandidate
 *     MiPfnsWorthTrying
 *     MiProcessLargeCoalesceBitmapCandidates
 *     MiQuarantineBadPage
 *     MiReferencePagePartition
 *     MiReleaseArbitraryPage
 *     MiRemoveBadPages
 *     MiSafeLockAnyPfn
 *     MiScanPagefileSpace
 *     MiSetPageZeroInProgress
 *     MiTradePageMarkedTransition
 *     MiUnlinkBadPages
 *     MiUpdateBadPfnIdentity
 *     MiUpdatePfnForPrefetchByPte
 *     MmDeleteKernelStack
 *     MmGetPageBadStatus
 *     MmIsMdlPageLocked
 *     MmSetPfnListInfo
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall MiSafeLockPage(ULONG_PTR a1)
{
  __int64 v2; // rbx
  unsigned __int8 CurrentIrql; // si
  unsigned int v4; // edi

  if ( a1 > qword_140E2DB60 && (a1 < qword_140E34B70 || a1 >= qword_140E34B70 + 2048) )
  {
    return 17;
  }
  v2 = 48 * a1 - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (*(_QWORD *)(v2 + 40) & 0x40000000000000LL) != 0 || a1 >= qword_140E34B70 && a1 < qword_140E34B70 + 2048 )
  {
    v4 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v4 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v4);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v2 + 24) < 0 );
    }
    return CurrentIrql;
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return 17;
  }
}
