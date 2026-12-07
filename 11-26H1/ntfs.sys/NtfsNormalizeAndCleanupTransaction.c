/*
 * XREFs of NtfsNormalizeAndCleanupTransaction
 * Callers:
 *     NtfsCacheCoherencyFlush
 *     NtfsChangeVolumeSize
 *     NtfsCommonFlushBuffers
 *     NtfsDeallocateRecord
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsExtendDataStream
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushFcb
 *     NtfsFlushStreamThroughCache
 *     NtfsQueryAllocatedRanges
 *     NtfsReadBootSector
 *     NtfsReadRawEncrypted
 *     NtfsSetReparsePointInternal
 *     NtfsWriteBootSector
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnCloseRecord
 *     NtfsZeroRangeInStream
 *     OpenAttributeForRestart
 *     TxfFlushStreamForOpenProcessing
 *     TxfOpenFileProcessing
 *     TxfPrepareToMoveAttribute
 *     UndoPass
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsNormalizeAndCleanupTransaction(__int64 a1, NTSTATUS *a2)
{
  __int64 result; // rax
  int v5; // edx
  unsigned __int32 v6; // eax
  char v7; // cl

  result = *(_QWORD *)(a1 + 144);
  if ( a1 != result && *(_BYTE *)(a1 + 32) == 3 )
  {
    result = a1;
  }
  v5 = *(_DWORD *)(result + 24);
  if ( v5 < 0 )
  {
    NtfsRaiseStatusInternal(a1, v5, 0, 0, 0LL);
  }
  if ( *a2 < 0 )
  {
    v6 = FsRtlNormalizeNtstatus(*a2, STATUS_UNEXPECTED_IO_ERROR);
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
    NtfsRaiseStatusInternal(a1, *a2, 0, 0, 0LL);
  }
  return result;
}
