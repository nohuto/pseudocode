/*
 * XREFs of NtfsDeleteAttributeRecord @ 0x140154270
 * Callers:
 *     NtfsRenameAttributePriv @ 0x1400C0E88 (NtfsRenameAttributePriv.c)
 *     NtfsResizeCorruptLog @ 0x1400C88F8 (NtfsResizeCorruptLog.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     TxfClearTxfDataAttribute @ 0x140102798 (TxfClearTxfDataAttribute.c)
 *     TxfRedoRemoveAttr @ 0x14010E964 (TxfRedoRemoveAttr.c)
 *     NtOfsDeleteAttribute @ 0x140115838 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x140116B98 (NtOfsDeleteIndex.c)
 *     PushIndexRoot @ 0x140137C1C (PushIndexRoot.c)
 *     NtfsRemoveLinkViaFlags @ 0x140153E2C (NtfsRemoveLinkViaFlags.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x140162520 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsDeleteAllocationInternal @ 0x1401694E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpgradeSecurity @ 0x140174E88 (NtfsUpgradeSecurity.c)
 *     NtfsModifySecurity @ 0x1401817E8 (NtfsModifySecurity.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     NtfsDeleteObjectIdInternal @ 0x1401899E0 (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x14018A498 (NtfsDeleteReparsePointInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x14018E338 (NtfsUpgradeFileSecurity.c)
 *     NtfsMergeFileRecords2 @ 0x140199CE4 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x14019B6C4 (NtfsMergeFileRecords.c)
 *     NtfsInitializeExtendDirectory @ 0x1401B1010 (NtfsInitializeExtendDirectory.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     TxfUndoCreateAttr @ 0x1401EBFC8 (TxfUndoCreateAttr.c)
 *     NtfsInitializeStorageReserve @ 0x1401F97D0 (NtfsInitializeStorageReserve.c)
 *     NtfsReplaceFileEas @ 0x14021667C (NtfsReplaceFileEas.c)
 *     NtfsInitializeUpcaseInfo @ 0x140231A68 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     NtfsReplaceAttribute @ 0x140264438 (NtfsReplaceAttribute.c)
 *     TxfMoveAttrToDifferentFile @ 0x14026FF20 (TxfMoveAttrToDifferentFile.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsStoreSecurityDescriptor @ 0x1402765DC (NtfsStoreSecurityDescriptor.c)
 *     NtfsUsnTrackModifiedRanges @ 0x14027D2D0 (NtfsUsnTrackModifiedRanges.c)
 *     TxfPrepareToMoveAttribute @ 0x14028AB4C (TxfPrepareToMoveAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x14028F4BC (NtfsRemoveDataAttributes.c)
 *     NtfsRepairDeleteAttribute @ 0x140291C90 (NtfsRepairDeleteAttribute.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x140040938 (McTemplateU0ddid_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeallocateMftRecord @ 0x1401550F0 (NtfsDeallocateMftRecord.c)
 *     NtfsDeleteAllocationFromRecord @ 0x140168B40 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x14022E9DC (NtfsRestartZeroEndOfFileRecord.c)
 *     NtfsDeleteFromAttributeList @ 0x140294844 (NtfsDeleteFromAttributeList.c)
 */

void __fastcall NtfsDeleteAttributeRecord(__int64 a1, __int64 a2, int a3, int **a4)
{
  PVOID *v4; // rsi
  __int64 v7; // rdx
  int *v8; // rbx
  int *v9; // r14
  int v10; // eax
  __int64 v11; // r13
  char v12; // cl
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r13
  __int64 v16; // rdx
  int v17; // r13d
  __int64 v18; // rbx
  int v19; // r13d
  unsigned int *v20; // rbx
  int v21; // ecx
  __int64 v22; // rbx
  char v23; // r13
  __int64 v24; // [rsp+70h] [rbp-48h]
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp+10h] BYREF
  int v26; // [rsp+D0h] [rbp+18h]
  int v27; // [rsp+D8h] [rbp+20h]

  v26 = a3;
  v4 = (PVOID *)a4;
  v7 = *(_QWORD *)(a2 + 96);
  v24 = v7;
  v8 = *a4;
  v27 = **a4;
  v9 = a4[1];
  v10 = v27;
  if ( *((_BYTE *)v8 + 8) && (a3 & 4) != 0 )
  {
    LOBYTE(a4) = 1;
    NtfsDeleteAllocationFromRecord(a1, a2, v4, a4, 0);
    v8 = (int *)*v4;
    v9 = (int *)v4[1];
    v10 = *(_DWORD *)*v4;
    LOBYTE(a3) = v26;
    v7 = v24;
  }
  if ( v10 == 128 && (!*((_BYTE *)v8 + 8) || !*((_QWORD *)v8 + 2)) )
  {
    FileOffset.QuadPart = -*(_DWORD *)(v7 + 360);
    if ( *(_QWORD *)(a2 + 120) )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
        NtfsUpdateFileQuota(a1, a2, &FileOffset, a3 & 1);
    }
  }
  v11 = *(_QWORD *)(a2 + 96);
  v12 = *(_BYTE *)(v11 + 492);
  if ( v4[6] )
    v13 = *((unsigned int *)v4[4] + 4);
  else
    v13 = *(unsigned int *)(a2 + 8);
  v14 = *(unsigned int *)(v11 + 360);
  FileOffset.QuadPart = v13 << v12;
  v15 = *(_QWORD *)(v11 + 48);
  if ( (v13 << v12) + v14 > *(_QWORD *)(v15 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329097,
      (_DWORD)a4,
      (_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL),
      *(_QWORD *)(v15 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(v15 + 184) + 8LL),
      *(_QWORD *)(v15 + 184),
      329097LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v15 + 280), &FileOffset, v14, *(_DWORD *)(a1 + 12) & 1, v4 + 2) )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329111LL);
  FileOffset.LowPart = v26 & 1;
  if ( (v26 & 1) != 0 )
  {
    if ( v4[6] )
      v16 = *((unsigned int *)v4[4] + 4);
    else
      v16 = *(unsigned int *)(a2 + 8);
    v17 = (int)v9;
    *((LARGE_INTEGER *)v9 + 1) = NtfsWriteLog(
                                   a1,
                                   *(_QWORD *)(v24 + 48),
                                   v4[2],
                                   6,
                                   0LL,
                                   0,
                                   5,
                                   (__int64 *)v8,
                                   v8[1],
                                   v16 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                                   (unsigned __int16)v8 - (unsigned __int16)v9,
                                   0,
                                   *(_DWORD *)(v24 + 360));
  }
  else
  {
    v17 = (int)v9;
  }
  v18 = (unsigned int)((_DWORD)v8 - v17);
  v19 = v18;
  v20 = (unsigned int *)((char *)v9 + v18);
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
    McTemplateU0ddid_EtwWriteTransfer(
      *((_QWORD *)v9 + 4) & 0xFFFFFFFFFFFFLL,
      &attrsup_c14713,
      *((unsigned __int16 *)v9 + 21),
      v9[11],
      *((_BYTE *)v9 + 32),
      *v20);
  v21 = v9[6] - v20[1];
  v9[6] = v21;
  if ( (*((_BYTE *)v20 + 22) & 1) != 0 )
    --*((_WORD *)v9 + 9);
  memmove(v20, (char *)v20 + v20[1], (unsigned int)(v21 - v19));
  *((_BYTE *)v4 + 24) = 1;
  if ( v4[6] )
    v22 = *((_QWORD *)v4[4] + 2);
  else
    v22 = *(_QWORD *)(a2 + 8);
  if ( FileOffset.LowPart && v4[5] )
    NtfsDeleteFromAttributeList(a1, a2);
  v23 = v26;
  if ( (v26 & 8) != 0 && v27 == 128 )
  {
    FileOffset.QuadPart = 0LL;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
      (unsigned __int64)(unsigned int)v22 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL),
      &FileOffset);
    *((LARGE_INTEGER *)v9 + 1) = NtfsWriteLog(
                                   a1,
                                   *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
                                   (void *)FileOffset.QuadPart,
                                   37,
                                   0LL,
                                   v9[7] - v9[6],
                                   0,
                                   0LL,
                                   0,
                                   (unsigned __int64)(unsigned int)v22 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                                   v9[6],
                                   0,
                                   *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    NtfsRestartZeroEndOfFileRecord(v9, (unsigned int)v9[6], (unsigned int)(v9[7] - v9[6]));
    if ( FileOffset.QuadPart )
      CcUnpinData((PVOID)FileOffset.QuadPart);
  }
  if ( (v23 & 2) != 0 && v9[6] == *((unsigned __int16 *)v9 + 10) + 8LL )
    NtfsDeallocateMftRecord(a1, v24);
}
