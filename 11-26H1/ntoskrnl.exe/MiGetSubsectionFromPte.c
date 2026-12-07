/*
 * XREFs of MiGetSubsectionFromPte
 * Callers:
 *     MiAbandonPrivatePfn
 *     MiActOnTransitionPte
 *     MiActOnValidPte
 *     MiAddPageToInsertList
 *     MiBuildForkPageTable
 *     MiBuildMappedClusterInitialize
 *     MiCaptureDirtyBitToPfn
 *     MiCheckAndUpdateIoAttribution
 *     MiCompleteRestrictedImageFault
 *     MiComputeImagePteIndex
 *     MiCopyOnWriteInitializeTargetPage
 *     MiDbgMarkPfnModified
 *     MiDbgPatchIdentity
 *     MiDecommitPrivatePageTail
 *     MiDecommitSharedPageTail
 *     MiDeleteTransitionPte
 *     MiFileOnlyPfnMarkedBad
 *     MiFinalizeImageHeaderPage
 *     MiFlushDirtyBitsToPfn
 *     MiGatherMappedPages
 *     MiGetPageForSystemCache
 *     MiGetPagePrivilege
 *     MiHandlePartitionCachedFault
 *     MiInitializeDemandFillProtoContents
 *     MiInitializeEnclavePfn
 *     MiInitializePfn
 *     MiInitializePfnForOtherProcess
 *     MiInsertPageLockModNoWriteList
 *     MiInsertRegistryPageInModifiedList
 *     MiIssueHardFaultIo
 *     MiLocateSharedPageViews
 *     MiLogPageAccess
 *     MiMakeModifiedSystemCachePteValid
 *     MiMakeOutswappedPageResident
 *     MiMakePageAvoidRead
 *     MiMapSystemCachePage
 *     MiMarkMdlComplete
 *     MiNoPagesLastChance
 *     MiPreventControlAreaDeletion
 *     MiPrivateFixup
 *     MiProbeLeafPteAccess
 *     MiProbeLockFrame
 *     MiProbeUnlockPage
 *     MiProtoFaultGetProtection
 *     MiPurgeFileOnlyPfn
 *     MiReleaseInPageRefs
 *     MiReleaseWsSwapReservationPfn
 *     MiReservePageFileSpaceForPage
 *     MiResolveCachedPageHardFault
 *     MiResolveMappedFileFaultInitialize
 *     MiSetPagesModified
 *     MiStoreMarkLockedPagesModified
 *     MiStoreModifiedWriteComplete
 *     MiStoreWriteProcessFailedPages
 *     MiTranslatePageForCopy
 *     MiTrimSharedPage
 *     MiTrimViewLeafPte
 *     MiUnlinkStandbyPfn
 *     MiWriteComplete
 *     MiWriteCompletePfn
 *     MmMapDriverTablePage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetSubsectionFromPte(unsigned __int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rax

  if ( !qword_140E2DB00 || (a1 & 0x10) != 0 )
  {
    v1 = a1;
  }
  else
  {
    v1 = a1 & qword_140E2DB08;
  }
  v2 = (v1 >> 12) & 0x3FFFFFFFFFFLL;
  if ( v2 )
  {
    return qword_140E37F50 - 8 + 8 * v2;
  }
  else
  {
    return 0LL;
  }
}
