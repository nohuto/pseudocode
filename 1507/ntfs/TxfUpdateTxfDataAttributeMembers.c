/*
 * XREFs of TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78
 * Callers:
 *     TxfResetRm @ 0x1C00451A0 (TxfResetRm.c)
 *     NtfsRemoveDataAttributes @ 0x1C009B8A4 (NtfsRemoveDataAttributes.c)
 *     NtfsAddLink @ 0x1C00B00E8 (NtfsAddLink.c)
 *     NtfsAddIndexEntry @ 0x1C00B07AC (NtfsAddIndexEntry.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsDeleteIndexEntry @ 0x1C00DE248 (NtfsDeleteIndexEntry.c)
 *     NtfsOpenNewAttr @ 0x1C00DEDD8 (NtfsOpenNewAttr.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     TxfMakeRmLive @ 0x1C0112AA8 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C01142A4 (TxfTransMgrCheckpoint.c)
 *     NtfsRemoveReparsePoint @ 0x1C01717C8 (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     TxfAddHardLink @ 0x1C01A9A78 (TxfAddHardLink.c)
 *     TxfAddLinkForRename @ 0x1C01A9EDC (TxfAddLinkForRename.c)
 *     TxfChangeReparsePoint @ 0x1C01AB5F8 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C01ACB40 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C01AD014 (TxfCreateBackupFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C01AD4AC (TxfCreateBackupFileInternal.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 *     TxfDeleteReparsePoint @ 0x1C01AEA24 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01AF7DC (TxfFreezeRmForSnapshot.c)
 *     TxfModifySecurity @ 0x1C01B10BC (TxfModifySecurity.c)
 *     TxfNewFileCreate @ 0x1C01B206C (TxfNewFileCreate.c)
 *     TxfSetAttrSize @ 0x1C01B508C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01B56B4 (TxfSetShortNameInfo.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01B9968 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlModifyRm @ 0x1C01BADE8 (TxfFsctlModifyRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01BD900 (TxfFsctlWriteBackupInformation.c)
 *     TxfAddTxfFileIdInternal @ 0x1C01BE5A4 (TxfAddTxfFileIdInternal.c)
 *     TxfUndoAddTxfFileId @ 0x1C01BFB94 (TxfUndoAddTxfFileId.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C01CEC04 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C01CF2E4 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C01D015C (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C01D0280 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01D1198 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01D365C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfTransSetAttrSizes @ 0x1C01D9D84 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C01DBC44 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C01DCB24 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01DFB40 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddStructToRollbackList @ 0x1C00A5E18 (NtfsAddStructToRollbackList.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall TxfUpdateTxfDataAttributeMembers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10,
        _QWORD *a11,
        CLFS_CONTAINER_ID *a12,
        int *a13)
{
  int v15; // r9d
  __int64 v16; // r13
  const CLFS_LSN *v17; // rdi
  char v18; // dl
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // edi
  _DWORD *v23; // rax
  int v24; // edx
  __int64 v25; // rcx
  _WORD *v26; // r14
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  __int64 v28[12]; // [rsp+80h] [rbp-C8h] BYREF
  int v29[4]; // [rsp+E0h] [rbp-68h] BYREF
  __int128 v30; // [rsp+F0h] [rbp-58h]
  __int128 v31; // [rsp+100h] [rbp-48h]
  CLFS_LSN v32; // [rsp+110h] [rbp-38h]

  if ( (*(_BYTE *)(a2 + 4) & 0x21) != 0x21 )
  {
    v26 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    memset(v28, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            256,
            (PCUNICODE_STRING)&TxfDataAttributeName,
            0LL,
            0,
            0LL,
            0,
            (__int64)v28) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559772, v15, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9A00270F1CLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2559772);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559772LL);
    }
    v16 = v28[0];
    v17 = (const CLFS_LSN *)(v28[0] + *(unsigned __int16 *)(v28[0] + 20));
    if ( *(_BYTE *)(v28[0] + 8)
      || *(_DWORD *)(v28[0] + 16) != 56
      || v17->offset.idxRecord == *(_DWORD *)(a2 + 8) && v17[2].ullOffset
      || (v17[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v17 + 3) || !ClfsLsnNull(v17 + 4) || !ClfsLsnNull(v17 + 5))
      || (v17[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559806, v15, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x9B00270F3ELL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2559806);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559806LL);
    }
    *(_OWORD *)v29 = *(_OWORD *)&v17->offset.idxRecord;
    v30 = *(_OWORD *)&v17[2].offset.idxRecord;
    v31 = *(_OWORD *)&v17[4].offset.idxRecord;
    v32 = v17[6];
    if ( a13 )
      v29[3] = *a13;
    if ( a8 )
    {
      *((_QWORD *)&v30 + 1) = *a8;
      v19 = *((_DWORD *)v26 + 1);
      if ( (v19 & 4) == 0 )
      {
        *((_QWORD *)v26 + 7) = *(_QWORD *)(a2 + 216);
        *((_DWORD *)v26 + 1) = v19 | 4;
      }
      *(_QWORD *)(a2 + 216) = *a8;
    }
    if ( a9 )
    {
      *(_QWORD *)&v31 = *a9;
      v20 = *((_DWORD *)v26 + 1);
      if ( (v20 & 8) == 0 )
      {
        *((_QWORD *)v26 + 8) = *(_QWORD *)(a2 + 232);
        *((_DWORD *)v26 + 1) = v20 | 8;
      }
      *(_QWORD *)(a2 + 232) = *a9;
    }
    if ( a10 )
    {
      *((_QWORD *)&v31 + 1) = *a10;
      v21 = *((_DWORD *)v26 + 1);
      if ( (v21 & 0x80u) == 0 )
      {
        *((_QWORD *)v26 + 9) = *(_QWORD *)(a2 + 224);
        *((_DWORD *)v26 + 1) = v21 | 0x80;
      }
      *(_QWORD *)(a2 + 224) = *a10;
    }
    if ( a11 )
      *(_QWORD *)&v30 = *a11;
    if ( a12 )
      v32.offset.cidContainer = *a12;
    v18 = a7 | a6;
    if ( ((a7 | a6) & 0xFFF00000) != 0 )
    {
      v32.offset.idxRecord &= ~(a7 & 0xFFF00000);
      v32.offset.idxRecord |= a6 & 0xFFF00000;
    }
    if ( (v18 & 3) != 0 )
    {
      v22 = ((v18 & 1) << 20) | ((v18 & 2) << 20);
      v32.offset.idxRecord &= ~a7;
      v32.offset.idxRecord |= a6;
      if ( v22 )
      {
        v23 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
        v24 = v22 & ~(v22 & v23[9]);
        v23[9] |= v24;
        v23[8] |= *(_DWORD *)(a2 + 4) & v24;
        v23[1] |= 1u;
        if ( (a7 & 3) != 0 )
          *(_DWORD *)(a2 + 4) |= v22;
        if ( (a6 & 3) != 0 )
          *(_DWORD *)(a2 + 4) &= ~v22;
      }
    }
    LODWORD(Length) = 56;
    NtfsChangeAttributeValue(a1, a2, 0, v29, Length, 1, 1, 0, 0, v28);
    NtfsCleanupAttributeContext(v25, v28);
  }
}
