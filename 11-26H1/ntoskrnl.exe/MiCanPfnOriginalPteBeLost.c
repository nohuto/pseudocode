/*
 * XREFs of MiCanPfnOriginalPteBeLost
 * Callers:
 *     MiAbandonPrivatePfn
 *     MiActOnTransitionPte
 *     MiActOnValidPte
 *     MiAddPageToFlushMdl
 *     MiAddPageToInsertList
 *     MiBuildForkPageTable
 *     MiCaptureDirtyBitToPfn
 *     MiConvertLargeActivePageToChain
 *     MiConvertLargePfnToSmall
 *     MiConvertLockedSmallPageToLarge
 *     MiCopyOnWriteInitializeTargetPage
 *     MiDbgMarkPfnModified
 *     MiDecommitPrivatePageTail
 *     MiDeleteEnclavePage
 *     MiDeleteSectionCluster
 *     MiDiscardPteTransitionPage
 *     MiFlushDirtyBitsToPfn
 *     MiFreeLargeZeroPages
 *     MiInitializeEnclavePfn
 *     MiInitializePfn
 *     MiInitializePfnForOtherProcess
 *     MiInsertDemotedPages
 *     MiInsertPageInList
 *     MiInsertRegistryPageInModifiedList
 *     MiIsPfnOriginalPteLost
 *     MiMakeOutswappedPageResident
 *     MiMapPageFileHash
 *     MiMapSystemCachePage
 *     MiMarkMdlComplete
 *     MiModwriterAssignPageFileAddresses
 *     MiNoPagesLastChance
 *     MiPrivateFixup
 *     MiProbeUnlockPage
 *     MiProtoFaultGetProtection
 *     MiReferencePageForModifiedWrite
 *     MiReleaseWsSwapReservationPfn
 *     MiReservePageFileSpaceForPage
 *     MiSetPagesModified
 *     MiStoreMarkLockedPagesModified
 *     MiStoreModifiedWriteComplete
 *     MiStoreWriteModifiedPagePrepare
 *     MiStoreWriteProcessFailedPages
 *     MiTrimViewLeafPte
 *     MiUnlinkStandbyPfn
 *     MiWriteComplete
 *     MiWriteCompletePfn
 *     MmMapDriverTablePage
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiCanPfnOriginalPteBeLost(__int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rdx

  if ( *(__int64 *)(a1 + 40) < 0 )
  {
    return 0LL;
  }
  v1 = *(_QWORD *)(a1 + 8) | 0x8000000000000000uLL;
  if ( v1 < 0xFFFFF68000000000uLL || v1 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    return (*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL) == (a1 + 0x220000000000LL) / 48;
  }
  v2 = (__int64)(v1 << 25) >> 16;
  return v2 >= 0xFFFFF68000000000uLL && v2 <= 0xFFFFF6FFFFFFFFFFuLL;
}
