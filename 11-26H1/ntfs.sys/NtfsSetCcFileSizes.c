/*
 * XREFs of NtfsSetCcFileSizes
 * Callers:
 *     NtfsAddAllocation
 *     NtfsChangeVolumeSize
 *     NtfsCreateCorruptLog
 *     NtfsDeallocateRecord
 *     NtfsDeleteAllocation
 *     NtfsExtendBitmap
 *     NtfsExtendDataStream
 *     NtfsFindHighestIndexEntry
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeRepairLog
 *     NtfsMountVolume
 *     NtfsSetBothCacheSizes
 *     NtfsSetCorruptLogVdl
 *     NtfsWriteRawEncrypted
 *     NtOfsSetLength
 *     OpenAttributeForRestart
 *     OpenAttributesForRestart
 *     TxfExtendTopsStream
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfMakeRmLive
 *     TxfPublishCommittedChangesToDefaultReaderSection
 *     TxfResetRm
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetCcFileSizes(_FILE_OBJECT *a1, __int64 a2, _CC_FILE_SIZES *a3)
{
  NTSTATUS v4; // ebx

  v4 = CcSetFileSizesEx(a1, a3);
  if ( v4 < 0 && *(_DWORD *)(a2 + 220) )
  {
    ExRaiseStatus(v4);
  }
  if ( NtfsStatusDebugFlags
    && v4
    && v4 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
    && (unsigned int)(v4 - 298) > 1
    && (unsigned int)v4 < 0xFFFFFFED
    && v4 != STATUS_CANT_WAIT
    && v4 != STATUS_MORE_PROCESSING_REQUIRED
    && v4 != STATUS_END_OF_FILE
    && (unsigned int)(v4 + 2147483643) > 1
    && v4 != STATUS_PENDING )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v4, 0x516ADu);
  }
  return (unsigned int)v4;
}
