/*
 * XREFs of NtfsCleanLogFileMetadata @ 0x1C018F4B0
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C0178BC4 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0003974 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00214F0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsCleanLogFileMetadata(unsigned int *Context1, char a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx

  v4 = *((_QWORD *)Context1 + 8);
  v5 = 0;
  NtfsPurgeFileRecordCache((__int64)Context1);
  NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
  NtfsAcquireExclusiveVcb((__int64)Context1, v4, 1);
  NtfsCheckpointVolume(Context1, v4, 1, 1, 0, a2, *(_QWORD *)(v4 + 832));
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      NtfsWriteLog((__int64)Context1, *(_QWORD *)(v4 + 48), 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1449362);
    v5 = -1073741202;
  }
  ExReleaseResourceLite((PERESOURCE)(v4 + 2176));
  NtfsReleaseCheckpointSynchronization((__int64)Context1, v4, 18);
  return v5;
}
