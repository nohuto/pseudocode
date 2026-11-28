/*
 * XREFs of NtfsReleaseCheckpointSynchronization @ 0x14000B72C
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x14000B308 (NtfsVerifyVolumeRequest.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsLockVolumeInternal @ 0x1400D552C (NtfsLockVolumeInternal.c)
 *     NtfsCleanLogFileMetadata @ 0x1400DFD9C (NtfsCleanLogFileMetadata.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1401145DC (NtfsCleanUsnJournalMetadata.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1401D00D4 (NtfsTrimUsnJournal.c)
 *     TxfShutdownVolumeNoRaise @ 0x14021FF58 (TxfShutdownVolumeNoRaise.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsShutdownVolume @ 0x14022D14C (NtfsShutdownVolume.c)
 *     NtfsCommonPnp @ 0x1402491D4 (NtfsCommonPnp.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402596F4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDeleteUsnJournal @ 0x1402653B8 (NtfsDeleteUsnJournal.c)
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x14027FDF4 (NtfsLockVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v3; // rsi

  v3 = (struct _FAST_MUTEX *)(a2 + 576);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  *(_DWORD *)(a2 + 572) &= ~a3;
  *(_QWORD *)(a2 + 1424) = 0LL;
  KeSetEvent((PRKEVENT)(a2 + 632), 0, 0);
  KeReleaseGuardedMutex(v3);
}
