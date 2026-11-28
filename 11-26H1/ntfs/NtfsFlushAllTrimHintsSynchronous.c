/*
 * XREFs of NtfsFlushAllTrimHintsSynchronous @ 0x140045244
 * Callers:
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x14001E980 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1400CCFB4 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     LfsFlushToLsn @ 0x1401BBCC0 (LfsFlushToLsn.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1401C172C (NtfsAcquireAllFiles.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14020D260 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsReleaseAllFiles @ 0x1402240FC (NtfsReleaseAllFiles.c)
 */

void __fastcall NtfsFlushAllTrimHintsSynchronous(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // si
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rdx

  v5 = 0;
  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(a1, a2, a3);
  if ( !*(_BYTE *)(a2 + 5521) && (*(_DWORD *)(a2 + 4) & 0x2000001) == 1 )
  {
    NtfsAcquireAllFiles(a1, a2, 6LL);
    v5 = 1;
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 232LL), NtfsLargeMax);
    if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v6, &delnotify_c4374, a2);
    }
    LOBYTE(v7) = 1;
    NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 104), &NtfsLargeMax, v7);
    if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v8, &delnotify_c4384, a2);
    }
  }
  if ( v5 )
    NtfsReleaseAllFiles(a1, a2, 6LL);
  NtfsMarkUnusedContextPreTrimProcessing(a1);
  LOBYTE(v9) = 1;
  NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 104), v9);
  NtfsReleaseVcb(a1, a2);
}
