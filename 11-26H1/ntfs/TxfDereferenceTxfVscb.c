/*
 * XREFs of TxfDereferenceTxfVscb @ 0x140126A48
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsPreWriteReturn @ 0x14003588C (NtfsPreWriteReturn.c)
 *     TxfDereferenceForDefaultReader @ 0x140035968 (TxfDereferenceForDefaultReader.c)
 *     TxfCreateBackupAttr @ 0x1400FB8A4 (TxfCreateBackupAttr.c)
 *     TxfOverwriteAttribute @ 0x1400FC750 (TxfOverwriteAttribute.c)
 *     NtfsQueryNameInfo @ 0x1401235B0 (NtfsQueryNameInfo.c)
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsFillStandardInfo @ 0x1401276D0 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x140161F40 (NtfsFillStandardLinkInfo.c)
 *     NtfsOpenNewAttr @ 0x140163120 (NtfsOpenNewAttr.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     NtfsQueryAttributeTagInfo @ 0x1401A96E0 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1401AB5E0 (NtfsQueryStatLxInfo.c)
 *     NtfsQueryStatInfo @ 0x1401AC7E0 (NtfsQueryStatInfo.c)
 *     NtfsFillNetworkOpenInfo @ 0x1401AD9A0 (NtfsFillNetworkOpenInfo.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1401BB724 (TxfFlushUndoPriorToDiskWrite.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1401E6D04 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1401E6F58 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     NtfsQueryStatBasicInfo @ 0x1401F8A04 (NtfsQueryStatBasicInfo.c)
 *     NtfsQueryBasicInfo @ 0x1401FA860 (NtfsQueryBasicInfo.c)
 *     NtfsCompleteMdl @ 0x140225604 (NtfsCompleteMdl.c)
 *     NtfsQueryCompressedFileSize @ 0x140227AE0 (NtfsQueryCompressedFileSize.c)
 *     TxfUndoChangesToTxfFcb @ 0x140245A34 (TxfUndoChangesToTxfFcb.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     TxfSetAttrSize @ 0x14028D4AC (TxfSetAttrSize.c)
 *     NtfsRemoveDataAttributes @ 0x14028F4BC (NtfsRemoveDataAttributes.c)
 * Callees:
 *     TxfDeleteTxfVscb @ 0x1401918CC (TxfDeleteTxfVscb.c)
 */

void __fastcall TxfDereferenceTxfVscb(volatile signed __int32 *Entry, char a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rsi

  v4 = *((_QWORD *)Entry + 2);
  v6 = Entry;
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
    _InterlockedDecrement(v6 + 1);
    if ( a2 )
      --*(_DWORD *)(*((_QWORD *)v6 + 2) + 32LL);
    if ( !*((_DWORD *)v6 + 1) )
    {
      v7 = (volatile signed __int32 *)*((_QWORD *)v6 + 5);
      TxfDeleteTxfVscb((PVOID)v6);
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
