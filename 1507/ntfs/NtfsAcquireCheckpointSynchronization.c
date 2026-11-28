/*
 * XREFs of NtfsAcquireCheckpointSynchronization @ 0x1C00214F0
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x1C003850C (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0039514 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsForEachVcb @ 0x1C009E3B0 (NtfsForEachVcb.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsCommonPnp @ 0x1C0125D20 (NtfsCommonPnp.c)
 *     NtfsDeleteUsnJournal @ 0x1C012D3C8 (NtfsDeleteUsnJournal.c)
 *     NtfsDismountVolume @ 0x1C017A384 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C017D5A8 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017DB98 (NtfsLockVolumeInternal.c)
 *     NtfsCleanLogFileMetadata @ 0x1C018F4B0 (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C01A7A6C (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01A7C08 (TxfShutdownVolumeNoRaise.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01DFB40 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C01E021C (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsAcquireCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v4; // rsi
  NTSTATUS v7; // ebp

  v4 = (struct _FAST_MUTEX *)(a2 + 536);
  while ( 1 )
  {
    KeAcquireGuardedMutex(v4);
    if ( (a3 & *(_DWORD *)(a2 + 528)) == 0 )
      break;
    KeReleaseGuardedMutex(v4);
    v7 = KeWaitForSingleObject((PVOID)(a2 + 592), Executive, 0, 0, 0LL);
    if ( v7 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v7, 1901291LL);
      NtfsRaiseStatusInternal(a1, v7, 0, 0, 1901291LL);
    }
  }
  *(_DWORD *)(a2 + 528) |= a3;
  *(_QWORD *)(a2 + 5400) = KeGetCurrentThread();
  *(_DWORD *)(a1 + 12) |= 4u;
  KeClearEvent((PRKEVENT)(a2 + 592));
  KeReleaseGuardedMutex(v4);
}
