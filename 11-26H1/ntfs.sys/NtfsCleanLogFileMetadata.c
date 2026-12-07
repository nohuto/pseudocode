/*
 * XREFs of NtfsCleanLogFileMetadata
 * Callers:
 *     NtfsCleanVolumeMetadata
 * Callees:
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsCheckpointVolume
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

__int64 __fastcall NtfsCleanLogFileMetadata(_QWORD *Context1, int a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rcx

  v4 = Context1[13];
  v5 = 0;
  NtfsPurgeFileRecordCache((__int64)Context1);
  NtfsAcquireCheckpointSynchronization(Context1, v4, 18LL);
  NtfsAcquireExclusiveVcb((__int64)Context1, v4, 1);
  NtfsCheckpointVolume(Context1, 0, a2, *(_QWORD *)(v4 + 824));
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      NtfsWriteLog((__int64)Context1, *(_QWORD *)(v4 + 48), 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x16211Cu);
    }
    v5 = -1073741202;
  }
  NtfsReleaseVcb((__int64)Context1, v4);
  NtfsReleaseCheckpointSynchronization(v6, v4, 18);
  return v5;
}
