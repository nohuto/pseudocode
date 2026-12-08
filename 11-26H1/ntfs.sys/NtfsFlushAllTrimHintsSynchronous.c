/*
 * XREFs of NtfsFlushAllTrimHintsSynchronous
 * Callers:
 *     NtfsDismountVolume
 * Callees:
 *     LfsFlushToLsn
 *     McTemplateU0p_EtwWriteTransfer
 *     NtfsAcquireAllFiles
 *     NtfsAcquireExclusiveVcb
 *     NtfsFreeRecentlyDeallocated
 *     NtfsMarkUnusedContextPreTrimProcessing
 *     NtfsReleaseAllFiles
 *     NtfsReleaseVcb
 *     NtfsWaitForDeallocatedClustersToDrain
 */

void __fastcall NtfsFlushAllTrimHintsSynchronous(__int64 a1, __int64 a2)
{
  char v4; // si
  __int64 v5; // rcx
  __int64 v6; // rcx

  v4 = 0;
  NtfsAcquireExclusiveVcb((GUID *)a1, a2, 1);
  if ( !*(_BYTE *)(a2 + 5521) && (*(_DWORD *)(a2 + 4) & 0x2000001) == 1 )
  {
    NtfsAcquireAllFiles(a1, a2, 6);
    v4 = 1;
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 232LL), NtfsLargeMax);
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v5, &delnotify_c4374, a2);
    }
    NtfsFreeRecentlyDeallocated((int *)a1, *(_QWORD *)(a1 + 104), &NtfsLargeMax, 1u);
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v6, &delnotify_c4384, a2);
    }
  }
  if ( v4 )
  {
    NtfsReleaseAllFiles(a1, a2, 6);
  }
  NtfsMarkUnusedContextPreTrimProcessing(a1);
  NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 104), 1u);
  NtfsReleaseVcb(a1, a2);
}
