/*
 * XREFs of NtfsPinMftRecord @ 0x1C0096BF0
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0022954 (NtfsInitializeDirectory.c)
 *     PinMftRecordForRestart @ 0x1C0095B3C (PinMftRecordForRestart.c)
 *     NtfsDeallocateMftRecord @ 0x1C0096878 (NtfsDeallocateMftRecord.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C00FD264 (NtfsCloneFileRecord.c)
 *     NtOfsCreateIndex @ 0x1C0107868 (NtOfsCreateIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C015C7C0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsBuildNormalizedName2 @ 0x1C016C984 (NtfsBuildNormalizedName2.c)
 *     NtfsLookupLcnWorker @ 0x1C017DF00 (NtfsLookupLcnWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C019E788 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsAddToFileRecordCache @ 0x1C000373C (NtfsAddToFileRecordCache.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C00037C8 (NtfsRemoveFromFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C00B848C (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsPinMftRecord(__int64 a1, __int64 a2, int *a3, char a4, void **a5, __int64 *a6, __int64 *a7)
{
  __int64 v11; // r8
  char result; // al
  int v13; // r9d

  v11 = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 476);
  if ( a7 )
    *a7 = v11;
  result = NtfsPinStream(a1, *(_QWORD *)(a2 + 48), v11, *(unsigned int *)(a2 + 344), a5, a6);
  if ( !a4 )
  {
    result = FileSignature;
    if ( *(_DWORD *)*a6 != FileSignature )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 1507927, v13, (__int64)a3, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13600170257LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1507927);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a3, 0, 1507927LL);
    }
  }
  if ( *(_DWORD *)(a2 + 240) )
  {
    NtfsRemoveFromFileRecordCache(a1);
    return NtfsAddToFileRecordCache(a1, *a3, *a5, *a6);
  }
  return result;
}
