/*
 * XREFs of TxfUpdateTxfDataAttributeMembers @ 0x14016E304
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1400CBC18 (NtfsRemoveReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1400FB8A4 (TxfCreateBackupAttr.c)
 *     TxfSetShortNameInfo @ 0x1400FD084 (TxfSetShortNameInfo.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1400FE9E8 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlModifyRm @ 0x1400FF990 (TxfFsctlModifyRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x140101D98 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1401030F8 (TxfUndoAddTxfFileId.c)
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x14010C9F8 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x14010D13C (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x14010D7C8 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x14010D92C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x14010E964 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14010FA6C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     NtfsAddLink @ 0x140134C40 (NtfsAddLink.c)
 *     NtfsAddIndexEntry @ 0x1401356F0 (NtfsAddIndexEntry.c)
 *     NtfsDeleteIndexEntry @ 0x140152450 (NtfsDeleteIndexEntry.c)
 *     NtfsOpenNewAttr @ 0x140163120 (NtfsOpenNewAttr.c)
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     TxfAddLinkForRename @ 0x14016F5E8 (TxfAddLinkForRename.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     TxfDeleteReparsePoint @ 0x14018B700 (TxfDeleteReparsePoint.c)
 *     TxfCreateBackupFile @ 0x14018C38C (TxfCreateBackupFile.c)
 *     TxfModifySecurity @ 0x140196088 (TxfModifySecurity.c)
 *     TxfAddTxfFileIdInternal @ 0x140196774 (TxfAddTxfFileIdInternal.c)
 *     TxfAddHardLink @ 0x140197A90 (TxfAddHardLink.c)
 *     TxfNewFileCreate @ 0x140197F8C (TxfNewFileCreate.c)
 *     TxfCreateBackupFileInternal @ 0x1401988C4 (TxfCreateBackupFileInternal.c)
 *     TxfChangeReparsePoint @ 0x140198B2C (TxfChangeReparsePoint.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1401C0068 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401EBFC8 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1401ECF54 (TxfUndoModifySecurityFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     TxfMakeRmLive @ 0x14023C3C0 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x14023D4E0 (TxfTransMgrCheckpoint.c)
 *     TxfTransSetAttrSizes @ 0x140241530 (TxfTransSetAttrSizes.c)
 *     TxfFreezeRmForSnapshot @ 0x140255A68 (TxfFreezeRmForSnapshot.c)
 *     TxfActOnFile @ 0x140256238 (TxfActOnFile.c)
 *     TxfSetAttrSize @ 0x14028D4AC (TxfSetAttrSize.c)
 *     NtfsRemoveDataAttributes @ 0x14028F4BC (NtfsRemoveDataAttributes.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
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
        _DWORD *a12,
        int *a13)
{
  __int64 v15; // r15
  int v16; // r9d
  __int64 v17; // rdi
  __int64 v18; // r14
  char v19; // dl
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // edi
  _DWORD *v24; // rax
  int v25; // r8d
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  __int64 v27[12]; // [rsp+80h] [rbp-C8h] BYREF
  int v28[4]; // [rsp+E0h] [rbp-68h] BYREF
  __int128 v29; // [rsp+F0h] [rbp-58h]
  __int128 v30; // [rsp+100h] [rbp-48h]
  __int64 v31; // [rsp+110h] [rbp-38h]

  memset(v27, 0, 0x58uLL);
  *(_OWORD *)v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( (*(_BYTE *)(a2 + 4) & 0x21) != 0x21 )
  {
    v15 = NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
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
            (__int64)v27) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559742, v16, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9A00270EFELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270EFEu);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 2559742LL);
    }
    v17 = v27[0];
    v18 = *(unsigned __int16 *)(v27[0] + 20);
    if ( *(_BYTE *)(v27[0] + 8)
      || *(_DWORD *)(v27[0] + 16) != 56
      || *(_DWORD *)(v18 + v27[0]) == *(_DWORD *)(a2 + 8) && *(_QWORD *)(v18 + v27[0] + 16)
      || (*(_DWORD *)(v18 + v27[0] + 8) & 1) == 0
      && (!ClfsLsnNull((const CLFS_LSN *)(v18 + v27[0] + 24))
       || !ClfsLsnNull((const CLFS_LSN *)(v18 + v17 + 32))
       || !ClfsLsnNull((const CLFS_LSN *)(v18 + v17 + 40)))
      || (*(_BYTE *)(v18 + v17 + 8) & 3) == 3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559776, v16, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x9B00270F20LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270F20u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 2559776LL);
    }
    *(_OWORD *)v28 = *(_OWORD *)(v18 + v17);
    v29 = *(_OWORD *)(v18 + v17 + 16);
    v30 = *(_OWORD *)(v18 + v17 + 32);
    v31 = *(_QWORD *)(v18 + v17 + 48);
    if ( a13 )
      v28[3] = *a13;
    if ( a8 )
    {
      *((_QWORD *)&v29 + 1) = *a8;
      v20 = *(_DWORD *)(v15 + 4);
      if ( (v20 & 4) == 0 )
      {
        *(_QWORD *)(v15 + 56) = *(_QWORD *)(a2 + 240);
        *(_DWORD *)(v15 + 4) = v20 | 4;
      }
      *(_QWORD *)(a2 + 240) = *a8;
    }
    if ( a9 )
    {
      *(_QWORD *)&v30 = *a9;
      v22 = *(_DWORD *)(v15 + 4);
      if ( (v22 & 8) == 0 )
      {
        *(_QWORD *)(v15 + 64) = *(_QWORD *)(a2 + 256);
        *(_DWORD *)(v15 + 4) = v22 | 8;
      }
      *(_QWORD *)(a2 + 256) = *a9;
    }
    if ( a10 )
    {
      *((_QWORD *)&v30 + 1) = *a10;
      v21 = *(_DWORD *)(v15 + 4);
      if ( (v21 & 0x80u) == 0 )
      {
        *(_QWORD *)(v15 + 72) = *(_QWORD *)(a2 + 248);
        *(_DWORD *)(v15 + 4) = v21 | 0x80;
      }
      *(_QWORD *)(a2 + 248) = *a10;
    }
    if ( a11 )
      *(_QWORD *)&v29 = *a11;
    if ( a12 )
      HIDWORD(v31) = *a12;
    v19 = a7 | a6;
    if ( ((a7 | a6) & 0xFFF00000) != 0 )
      LODWORD(v31) = ~(a7 & 0xFFF00000) & v31 | a6 & 0xFFF00000;
    if ( (v19 & 3) != 0 )
    {
      LODWORD(v31) = a6 | ~a7 & v31;
      v23 = ((v19 & 1) << 20) | ((v19 & 2) << 20);
      if ( v23 )
      {
        v24 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
        v25 = v23 & ~(v23 & v24[9]);
        v24[9] |= v25;
        v24[8] |= v25 & *(_DWORD *)(a2 + 4);
        v24[1] |= 1u;
        if ( (a7 & 3) != 0 )
          *(_DWORD *)(a2 + 4) |= v23;
        if ( (a6 & 3) != 0 )
          *(_DWORD *)(a2 + 4) &= ~v23;
      }
    }
    LODWORD(Length) = 56;
    NtfsChangeAttributeValue(a1, a2, 0, v28, Length, 1, 1, 0, 0, v27);
    if ( v27[2] )
    {
      CcUnpinData((PVOID)v27[2]);
      v27[2] = 0LL;
    }
    if ( v27[5] )
    {
      CcUnpinData((PVOID)v27[5]);
      v27[5] = 0LL;
    }
    if ( v27[9] )
      CcUnpinData((PVOID)v27[9]);
  }
}
