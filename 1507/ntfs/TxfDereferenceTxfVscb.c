/*
 * XREFs of TxfDereferenceTxfVscb @ 0x1C01AF668
 * Callers:
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C001C288 (NtfsFillNetworkOpenInfo.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00379EC (TxfDereferenceForDefaultReader.c)
 *     TxfOverwriteAttribute @ 0x1C004189C (TxfOverwriteAttribute.c)
 *     NtfsPreWriteReturn @ 0x1C004A918 (NtfsPreWriteReturn.c)
 *     NtfsRemoveDataAttributes @ 0x1C009B8A4 (NtfsRemoveDataAttributes.c)
 *     NtfsQueryNameInfo @ 0x1C00A3EA0 (NtfsQueryNameInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C00A9A60 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsOpenNewAttr @ 0x1C00DEDD8 (NtfsOpenNewAttr.c)
 *     NtfsFillStandardInfo @ 0x1C00E7690 (NtfsFillStandardInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C00F6D6C (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C00FA92C (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C00FB3F4 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0102140 (NtfsQueryCompressedFileSize.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C011B6D0 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C0127CB8 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C0165F14 (NtfsCompleteMdl.c)
 *     TxfCreateBackupAttr @ 0x1C01ACB40 (TxfCreateBackupAttr.c)
 *     TxfDeleteTxfFo @ 0x1C01AEDD4 (TxfDeleteTxfFo.c)
 *     TxfSetAttrSize @ 0x1C01B508C (TxfSetAttrSize.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C01B840C (TxfUndoChangesToTxfFcb.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01C3E2C (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     TxfDeleteTxfVscb @ 0x1C01AF1A8 (TxfDeleteTxfVscb.c)
 */

void __fastcall TxfDereferenceTxfVscb(__int64 a1, char a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi

  v4 = *(_QWORD *)(a1 + 16);
  v6 = a1;
  if ( v4 )
    v4 = *(_QWORD *)(v4 + 64);
  do
  {
    v7 = 0LL;
    if ( v4 && !a4 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v4 + 136), 1u);
      a4 = 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 4));
    if ( a2 )
      --*(_DWORD *)(*(_QWORD *)(v6 + 16) + 32LL);
    if ( !*(_DWORD *)(v6 + 4) )
    {
      v7 = *(_QWORD *)(v6 + 40);
      TxfDeleteTxfVscb(v6);
      a4 = 0;
      a2 = 0;
    }
    v6 = v7;
  }
  while ( v7 );
  if ( a4 )
  {
    if ( v4 )
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 136));
  }
}
