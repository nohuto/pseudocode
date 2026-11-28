/*
 * XREFs of NtfsNormalizeAndCleanupTransaction @ 0x1400116E0
 * Callers:
 *     TxfFlushStreamForOpenProcessing @ 0x14001223C (TxfFlushStreamForOpenProcessing.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1400D28BC (NtfsWriteBootSector.c)
 *     NtfsDeallocateRecord @ 0x1401559C0 (NtfsDeallocateRecord.c)
 *     NtfsExtendDataStream @ 0x140158CBC (NtfsExtendDataStream.c)
 *     NtfsCacheCoherencyFlush @ 0x140179924 (NtfsCacheCoherencyFlush.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     UndoPass @ 0x1401CEB7C (UndoPass.c)
 *     NtfsFlushStreamThroughCache @ 0x1401D1154 (NtfsFlushStreamThroughCache.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushAndPurgeScb @ 0x140210F24 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushFcb @ 0x14021EFAC (NtfsFlushFcb.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsReadBootSector @ 0x1402430F8 (NtfsReadBootSector.c)
 *     OpenAttributeForRestart @ 0x140248394 (OpenAttributeForRestart.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     NtfsWriteUsnCloseRecord @ 0x14026D1C8 (NtfsWriteUsnCloseRecord.c)
 *     NtfsReadRawEncrypted @ 0x140277284 (NtfsReadRawEncrypted.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     TxfPrepareToMoveAttribute @ 0x14028AB4C (TxfPrepareToMoveAttribute.c)
 *     NtfsQueryAllocatedRanges @ 0x14028B0C8 (NtfsQueryAllocatedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1402982E4 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsNormalizeAndCleanupTransaction(__int64 a1, NTSTATUS *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned __int32 v6; // eax
  char v7; // cl

  result = *(_QWORD *)(a1 + 144);
  if ( a1 != result && *(_BYTE *)(a1 + 32) == 3 )
    result = a1;
  v5 = *(unsigned int *)(result + 24);
  if ( (int)v5 < 0 )
    NtfsRaiseStatusInternal(a1, v5, 0LL, 0LL, 0LL);
  if ( *a2 < 0 )
  {
    v6 = FsRtlNormalizeNtstatus(*a2, -1073741591);
    v7 = NtfsStatusDebugFlags;
    *a2 = v6;
    if ( v7
      && v6
      && v6 != 294
      && v6 - 298 > 1
      && v6 < 0xFFFFFFED
      && v6 != -1073741608
      && v6 != -1073741802
      && v6 != -1073741807
      && v6 + 2147483643 > 1
      && v6 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v6, 0x445045u);
    }
    NtfsRaiseStatusInternal(a1, (unsigned int)*a2, 0LL, 0LL, 0LL);
  }
  return result;
}
