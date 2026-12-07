/*
 * XREFs of MiSetSubsectionModified
 * Callers:
 *     MiActOnTransitionPte
 *     MiActOnValidPte
 *     MiAddPageToInsertList
 *     MiBuildForkPageTable
 *     MiCaptureDirtyBitToPfn
 *     MiCopyOnWriteInitializeTargetPage
 *     MiDecommitPrivatePageTail
 *     MiFlushDirtyBitsToPfn
 *     MiInitializeEnclavePfn
 *     MiInitializePfn
 *     MiInitializePfnForOtherProcess
 *     MiInsertRegistryPageInModifiedList
 *     MiMarkMdlComplete
 *     MiPrivateFixup
 *     MiProbeUnlockPage
 *     MiProtoFaultGetProtection
 *     MiReleaseWsSwapReservationPfn
 *     MiReservePageFileSpaceForPage
 *     MiSetPagesModified
 *     MiStoreMarkLockedPagesModified
 *     MiStoreModifiedWriteComplete
 *     MiStoreWriteProcessFailedPages
 *     MiUnlinkStandbyPfn
 *     MiWriteComplete
 *     MiWriteCompletePfn
 *     MmMapDriverTablePage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiSetSubsectionModified(__int64 *a1, int a2)
{
  __int64 v2; // rsi
  int v5; // eax

  v2 = *a1;
  if ( !a2 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v2 + 72));
  }
  v5 = *((_DWORD *)a1 + 38);
  if ( (v5 & 1) == 0 )
  {
    *((_DWORD *)a1 + 38) = v5 | 1;
  }
  if ( !a2 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v2 + 72));
  }
}
