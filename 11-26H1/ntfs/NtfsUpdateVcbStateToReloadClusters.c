/*
 * XREFs of NtfsUpdateVcbStateToReloadClusters @ 0x1400E3C90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 */

__int64 __fastcall NtfsUpdateVcbStateToReloadClusters(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
    SetFlagInterlocked((unsigned int *)(a2 + 4), 0x80u);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
  }
  return NtfsPurgeFileRecordCache(a1);
}
