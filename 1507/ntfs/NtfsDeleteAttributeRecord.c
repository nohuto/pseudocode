/*
 * XREFs of NtfsDeleteAttributeRecord @ 0x1C00B1174
 * Callers:
 *     NtfsInitializeUpcaseInfo @ 0x1C0021A30 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeRepairLog @ 0x1C0022D78 (NtfsInitializeRepairLog.c)
 *     NtfsUpgradeFileSecurity @ 0x1C003BBE0 (NtfsUpgradeFileSecurity.c)
 *     TxfClearTxfDataAttribute @ 0x1C0044214 (TxfClearTxfDataAttribute.c)
 *     PushIndexRoot @ 0x1C0097704 (PushIndexRoot.c)
 *     NtfsReplaceAttribute @ 0x1C009B1A4 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C009B8A4 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceFileEas @ 0x1C009BE0C (NtfsReplaceFileEas.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E29E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED300 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     NtfsModifySecurity @ 0x1C00F5CA0 (NtfsModifySecurity.c)
 *     NtfsMergeFileRecords2 @ 0x1C00F7B10 (NtfsMergeFileRecords2.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0101AFC (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsUpgradeSecurity @ 0x1C01081B4 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0109ADC (NtfsInitializeExtendDirectory.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C015E478 (NtfsDeleteReparsePointInternal.c)
 *     NtfsMergeFileRecords @ 0x1C015ED30 (NtfsMergeFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 *     NtfsResizeCorruptLog @ 0x1C01685FC (NtfsResizeCorruptLog.c)
 *     NtfsUpdateAttributeTable @ 0x1C018A624 (NtfsUpdateAttributeTable.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01984A8 (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairDeleteAttribute @ 0x1C019F964 (NtfsRepairDeleteAttribute.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01B3A84 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRemoveAttr @ 0x1C01D1198 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C01DBC44 (TxfUndoCreateAttr.c)
 *     NtOfsDeleteAttribute @ 0x1C01E1048 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C01E3294 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsConditionallyUpdateQuota @ 0x1C0014640 (NtfsConditionallyUpdateQuota.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsDeallocateMftRecord @ 0x1C0096878 (NtfsDeallocateMftRecord.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C009C210 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00AFC8C (NtfsRestartRemoveAttribute.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0104AAC (NtfsDeleteFromAttributeList.c)
 */

void __fastcall NtfsDeleteAttributeRecord(__int64 a1, __int64 a2, char a3, int **a4)
{
  __int64 v8; // rax
  int *v9; // rbx
  __int64 v10; // r14
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rbx
  PVOID Bcb; // [rsp+B8h] [rbp+10h] BYREF
  int v15; // [rsp+C0h] [rbp+18h]
  __int64 v16; // [rsp+C8h] [rbp+20h]

  v8 = *(_QWORD *)(a2 + 88);
  v16 = v8;
  v9 = *a4;
  v15 = **a4;
  v10 = (__int64)a4[1];
  if ( *((_BYTE *)v9 + 8) && (a3 & 4) != 0 )
  {
    NtfsDeleteAllocationFromRecord(a1, a2, a4, 1, 0);
    v9 = *a4;
    v10 = (__int64)a4[1];
    v8 = v16;
  }
  if ( *v9 == 128 && (!*((_BYTE *)v9 + 8) || !*((_QWORD *)v9 + 2)) )
  {
    Bcb = (PVOID)-*(_DWORD *)(v8 + 344);
    NtfsConditionallyUpdateQuota(a1, a2, (__int64)&Bcb, a3 & 1, 0);
  }
  if ( a4[6] )
    v11 = (unsigned int)a4[4][4];
  else
    v11 = *(unsigned int *)(a2 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
    v11 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL),
    *(unsigned int *)(*(_QWORD *)(a2 + 88) + 344LL),
    a4 + 2);
  if ( (a3 & 1) != 0 )
  {
    if ( a4[6] )
      v12 = (unsigned int)a4[4][4];
    else
      v12 = *(unsigned int *)(a2 + 8);
    *(_QWORD *)(v10 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v16 + 48),
                             (unsigned int)a4[2],
                             6,
                             0LL,
                             0,
                             5,
                             (__int64)v9,
                             v9[1],
                             v12 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL),
                             (unsigned __int16)v9 - (unsigned __int16)v10,
                             0,
                             *(_DWORD *)(v16 + 344));
  }
  NtfsRestartRemoveAttribute(v10, (_DWORD)v9 - v10);
  *((_BYTE *)a4 + 24) = 1;
  if ( a4[6] )
    v13 = *((_QWORD *)a4[4] + 2);
  else
    v13 = *(_QWORD *)(a2 + 8);
  if ( (a3 & 1) != 0 && a4[5] )
    NtfsDeleteFromAttributeList(a1, a2);
  if ( (a3 & 8) != 0 && v15 == 128 )
  {
    Bcb = 0LL;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
      (unsigned __int64)(unsigned int)v13 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL),
      *(unsigned int *)(*(_QWORD *)(a2 + 88) + 344LL),
      &Bcb);
    *(_QWORD *)(v10 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
                             (_DWORD)Bcb,
                             37,
                             0LL,
                             *(_DWORD *)(v10 + 28) - *(_DWORD *)(v10 + 24),
                             0,
                             0LL,
                             0,
                             (unsigned __int64)(unsigned int)v13 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL),
                             *(_DWORD *)(v10 + 24),
                             0,
                             *(_DWORD *)(*(_QWORD *)(a2 + 88) + 344LL));
    memset(
      (void *)(v10 + *(unsigned int *)(v10 + 24)),
      0,
      (unsigned int)(*(_DWORD *)(v10 + 28) - *(_DWORD *)(v10 + 24)));
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  if ( (a3 & 2) != 0 && *(_DWORD *)(v10 + 24) == *(unsigned __int16 *)(v10 + 20) + 8LL )
    NtfsDeallocateMftRecord(a1, v16, v13);
}
