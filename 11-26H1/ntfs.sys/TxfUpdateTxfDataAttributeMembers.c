/*
 * XREFs of TxfUpdateTxfDataAttributeMembers
 * Callers:
 *     NtfsAddIndexEntry
 *     NtfsAddLink
 *     NtfsCommonCleanup
 *     NtfsDeleteIndexEntry
 *     NtfsDeleteReparsePoint
 *     NtfsOpenNewAttr
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLink
 *     NtfsRemoveReparsePoint
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     TxfActOnFile
 *     TxfAddHardLink
 *     TxfAddLinkForRename
 *     TxfAddTxfFileIdInternal
 *     TxfChangeReparsePoint
 *     TxfCreateBackupAttr
 *     TxfCreateBackupFile
 *     TxfCreateBackupFileInternal
 *     TxfDeleteFile
 *     TxfDeleteReparsePoint
 *     TxfDoAddRemoveNameWork
 *     TxfDoSetShortNameWork
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlModifyRm
 *     TxfFsctlWriteBackupInformation
 *     TxfInitializeTopsStream
 *     TxfMakeRmLive
 *     TxfModifySecurity
 *     TxfNewFileCreate
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoModifySecurityFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoMoveReparsePoint
 *     TxfResetRm
 *     TxfSetAttrSize
 *     TxfSetShortNameInfo
 *     TxfTransMgrCheckpoint
 *     TxfTransSetAttrSizes
 *     TxfUndoAddTxfFileId
 *     TxfUndoCreateAttr
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall TxfUpdateTxfDataAttributeMembers(
        _DWORD *a1,
        LARGE_INTEGER *a2,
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
  LARGE_INTEGER *v15; // r15
  __int64 v16; // r9
  _BYTE *v17; // rdi
  __int64 v18; // r14
  char v19; // dl
  LONG HighPart; // ecx
  LONG v21; // ecx
  LONG v22; // ecx
  int v23; // edi
  _DWORD *v24; // rax
  int v25; // r8d
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  PVOID v27[12]; // [rsp+80h] [rbp-C8h] BYREF
  int v28[4]; // [rsp+E0h] [rbp-68h] BYREF
  __int128 v29; // [rsp+F0h] [rbp-58h]
  __int128 v30; // [rsp+100h] [rbp-48h]
  __int64 v31; // [rsp+110h] [rbp-38h]

  memset(v27, 0, 0x58uLL);
  *(_OWORD *)v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( (BYTE4(a2->QuadPart) & 0x21) != 0x21 )
  {
    v15 = (LARGE_INTEGER *)NtfsAddStructToRollbackList((__int64)a1, 1827, (__int64)a2, 1);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            (__int64)a2,
            &a2[1],
            256LL,
            (PCUNICODE_STRING)&TxfDataAttributeName,
            0LL,
            0,
            0LL,
            0,
            (__int64)v27) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x9A00270EFELL, v16, &a2[1], (__int64)a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x9A00270EFELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x270EFEu);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 2559742LL);
    }
    v17 = v27[0];
    v18 = *((unsigned __int16 *)v27[0] + 10);
    if ( *((_BYTE *)v27[0] + 8)
      || *((_DWORD *)v27[0] + 4) != 56
      || *(_DWORD *)((char *)v27[0] + v18) == a2[1].LowPart && *(_QWORD *)((char *)v27[0] + v18 + 16)
      || (*(_DWORD *)((_BYTE *)v27[0] + v18 + 8) & 1) == 0
      && (!ClfsLsnNull((const CLFS_LSN *)((char *)v27[0] + v18 + 24))
       || !ClfsLsnNull((const CLFS_LSN *)&v17[v18 + 32])
       || !ClfsLsnNull((const CLFS_LSN *)&v17[v18 + 40]))
      || (v17[v18 + 8] & 3) == 3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x9B00270F20LL, v16, &a2[1], (__int64)a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, (__int64)v17, 0x9B00270F20LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x270F20u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 2559776LL);
    }
    *(_OWORD *)v28 = *(_OWORD *)&v17[v18];
    v29 = *(_OWORD *)&v17[v18 + 16];
    v30 = *(_OWORD *)&v17[v18 + 32];
    v31 = *(_QWORD *)&v17[v18 + 48];
    if ( a13 )
    {
      v28[3] = *a13;
    }
    if ( a8 )
    {
      *((_QWORD *)&v29 + 1) = *a8;
      HighPart = v15->HighPart;
      if ( (HighPart & 4) == 0 )
      {
        v15[7] = a2[30];
        v15->HighPart = HighPart | 4;
      }
      a2[30] = *(LARGE_INTEGER *)a8;
    }
    if ( a9 )
    {
      *(_QWORD *)&v30 = *a9;
      v22 = v15->HighPart;
      if ( (v22 & 8) == 0 )
      {
        v15[8] = a2[32];
        v15->HighPart = v22 | 8;
      }
      a2[32] = *(LARGE_INTEGER *)a9;
    }
    if ( a10 )
    {
      *((_QWORD *)&v30 + 1) = *a10;
      v21 = v15->HighPart;
      if ( (v21 & 0x80u) == 0 )
      {
        v15[9] = a2[31];
        v15->HighPart = v21 | 0x80;
      }
      a2[31] = *(LARGE_INTEGER *)a10;
    }
    if ( a11 )
    {
      *(_QWORD *)&v29 = *a11;
    }
    if ( a12 )
    {
      HIDWORD(v31) = *a12;
    }
    v19 = a7 | a6;
    if ( ((a7 | a6) & 0xFFF00000) != 0 )
    {
      LODWORD(v31) = ~(a7 & 0xFFF00000) & v31 | a6 & 0xFFF00000;
    }
    if ( (v19 & 3) != 0 )
    {
      LODWORD(v31) = a6 | ~a7 & v31;
      v23 = ((v19 & 1) << 20) | ((v19 & 2) << 20);
      if ( v23 )
      {
        v24 = NtfsAddStructToRollbackList((__int64)a1, 1827, (__int64)a2, 1);
        v25 = v23 & ~(v23 & v24[9]);
        v24[9] |= v25;
        v24[8] |= v25 & a2->HighPart;
        v24[1] |= 1u;
        if ( (a7 & 3) != 0 )
        {
          a2->HighPart |= v23;
        }
        if ( (a6 & 3) != 0 )
        {
          a2->HighPart &= ~v23;
        }
      }
    }
    LODWORD(Length) = 56;
    NtfsChangeAttributeValue(a1, a2, 0, v28, Length, 1, 1, 0, 0, v27);
    if ( v27[2] )
    {
      CcUnpinData(v27[2]);
      v27[2] = 0LL;
    }
    if ( v27[5] )
    {
      CcUnpinData(v27[5]);
      v27[5] = 0LL;
    }
    if ( v27[9] )
    {
      CcUnpinData(v27[9]);
    }
  }
}
