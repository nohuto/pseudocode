/*
 * XREFs of NtfsAcquireCheckpointSynchronization @ 0x14000B5D0
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x14000B308 (NtfsVerifyVolumeRequest.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsLockVolumeInternal @ 0x1400D552C (NtfsLockVolumeInternal.c)
 *     NtfsCleanLogFileMetadata @ 0x1400DFD9C (NtfsCleanLogFileMetadata.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1401145DC (NtfsCleanUsnJournalMetadata.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1401C0068 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     TxfShutdownVolumeNoRaise @ 0x14021FF58 (TxfShutdownVolumeNoRaise.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsShutdownVolume @ 0x14022D14C (NtfsShutdownVolume.c)
 *     NtfsCommonPnp @ 0x1402491D4 (NtfsCommonPnp.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402596F4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDeleteUsnJournal @ 0x1402653B8 (NtfsDeleteUsnJournal.c)
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x14027FDF4 (NtfsLockVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 */

void __fastcall NtfsAcquireCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  int v3; // esi
  int v6; // eax
  NTSTATUS v7; // ebx

  v3 = a3;
  if ( (a3 & 0x40) != 0 )
  {
    LOBYTE(a3) = 1;
    NtfsFspCloseInternal(0, a2, a3, 0, 0);
    v3 &= ~0x40u;
  }
  while ( 1 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    v6 = *(_DWORD *)(a2 + 572);
    if ( (v6 & v3) == 0 )
      break;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    v7 = KeWaitForSingleObject((PVOID)(a2 + 632), Executive, 0, 0, 0LL);
    if ( v7 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v7 < 0xFFFFFFED
        && v7 != -1073741802
        && v7 != -1073741807
        && (unsigned int)(v7 + 2147483643) > 1
        && v7 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v7, 0x1D0391u);
      }
      NtfsRaiseStatusInternal(a1, v7, 0, 0, 1901457LL);
      __debugbreak();
    }
  }
  *(_DWORD *)(a2 + 572) = v3 | v6;
  *(_QWORD *)(a2 + 1424) = KeGetCurrentThread();
  KeClearEvent((PRKEVENT)(a2 + 632));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
}
