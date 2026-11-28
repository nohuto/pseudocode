/*
 * XREFs of NtfsCleanLogFileMetadata @ 0x1400DFD9C
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x14028DED8 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x14000B5D0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x14000B72C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 */

__int64 __fastcall NtfsCleanLogFileMetadata(_QWORD *Context1, int a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rcx

  v4 = Context1[13];
  v5 = 0;
  NtfsPurgeFileRecordCache((__int64)Context1);
  NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
  LOBYTE(v6) = 1;
  NtfsAcquireExclusiveVcb(Context1, v4, v6);
  NtfsCheckpointVolume(Context1, 0, a2, *(_QWORD *)(v4 + 824));
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      NtfsWriteLog((_DWORD)Context1, *(_QWORD *)(v4 + 48), 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x16211Cu);
    v5 = -1073741202;
  }
  NtfsReleaseVcb((__int64)Context1, v4);
  NtfsReleaseCheckpointSynchronization(v7, v4, 18);
  return v5;
}
