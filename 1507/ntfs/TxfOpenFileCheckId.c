/*
 * XREFs of TxfOpenFileCheckId @ 0x1C01BEDF4
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01BF288 (TxfOpenFileCheckIdNoncached.c)
 *     TxfRedoAddTxfFileId @ 0x1C01BF824 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C01BFB94 (TxfUndoAddTxfFileId.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01C7630 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01C7FA8 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01CDAE0 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C01CEC04 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C01CF2E4 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C01CF9C0 (TxfRedoCreateNewFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C01D015C (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C01D0280 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01D1198 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01D2B14 (TxfRedoUndoFileRename.c)
 *     TxfRedoWriteFile @ 0x1C01D3AB0 (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C01D4A3C (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C01D9D84 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C01DBC44 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C01DC684 (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C01DCB24 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C01DF0C0 (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfFindCachedHandleInTree @ 0x1C01BE984 (TxfFindCachedHandleInTree.c)
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01BF288 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C01BF570 (TxfOpenNamedAttribute.c)
 */

__int64 __fastcall TxfOpenFileCheckId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        int a6,
        char a7,
        _BYTE *a8,
        _QWORD *a9,
        _QWORD *a10)
{
  NTSTATUS v10; // ebx
  int v11; // ecx
  unsigned __int16 v12; // si
  void *v13; // rax
  _QWORD *CachedHandleInTree; // rdi
  NTSTATUS v15; // eax
  _BYTE *v16; // rsi
  int v17; // ebx
  BOOLEAN v19[4]; // [rsp+50h] [rbp-D8h] BYREF
  NTSTATUS Status; // [rsp+54h] [rbp-D4h]
  int v21[2]; // [rsp+58h] [rbp-D0h]
  int v22[2]; // [rsp+60h] [rbp-C8h]
  int v23[2]; // [rsp+68h] [rbp-C0h]
  int v24[2]; // [rsp+70h] [rbp-B8h]
  int v25[2]; // [rsp+78h] [rbp-B0h] BYREF
  void *Src; // [rsp+80h] [rbp-A8h]
  _QWORD *v27; // [rsp+88h] [rbp-A0h]
  _QWORD *v28; // [rsp+90h] [rbp-98h]
  _QWORD *v29; // [rsp+98h] [rbp-90h]
  __int64 v30; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE *v31; // [rsp+A8h] [rbp-80h]
  __int64 v32; // [rsp+B0h] [rbp-78h]
  _QWORD v33[4]; // [rsp+B8h] [rbp-70h] BYREF
  _QWORD Buffer[5]; // [rsp+D8h] [rbp-50h] BYREF
  int v35; // [rsp+158h] [rbp+30h]

  *(_QWORD *)v23 = a4;
  *(_QWORD *)v24 = a3;
  *(_QWORD *)v22 = a2;
  *(_QWORD *)v21 = a1;
  v32 = a2;
  v31 = a8;
  v29 = a9;
  v28 = a10;
  memset(Buffer, 0, sizeof(Buffer));
  v10 = 0;
  Status = 0;
  v30 = 0LL;
  *(_QWORD *)v25 = 0LL;
  if ( a8 )
    *a8 = 0;
  v11 = a6;
  if ( (a6 & 1) != 0 )
    v11 = 8;
  v35 = v11;
  if ( a5 && (v12 = *a5) != 0 )
  {
    v13 = (void *)(*(_QWORD *)v24 + a5[1]);
  }
  else
  {
    v13 = 0LL;
    v12 = 0;
  }
  Src = v13;
  *v29 = 0LL;
  if ( v28 )
    *v28 = 0LL;
  if ( (v11 & 6) != 0 )
  {
    CachedHandleInTree = TxfFindCachedHandleInTree(
                           (__int64)Buffer,
                           *(PRTL_AVL_TABLE **)v22,
                           *(__int64 **)v23,
                           (__int64)v13,
                           v12,
                           Buffer,
                           v19);
    v27 = CachedHandleInTree;
  }
  else
  {
    v19[0] = 1;
    CachedHandleInTree = v33;
    v27 = v33;
    memset(v33, 0, sizeof(v33));
  }
  if ( !v19[0] )
  {
LABEL_35:
    if ( v10 < 0 )
      return (unsigned int)v10;
    goto LABEL_36;
  }
  *((_WORD *)CachedHandleInTree + 12) &= ~0x80u;
  if ( v12 )
  {
    if ( CachedHandleInTree != v33 )
      memmove((char *)CachedHandleInTree + 28, Src, 2LL * v12);
    v10 = TxfOpenFileCheckId(v21[0], v22[0], v24[0], v23[0], 0LL, 2, a7, 0LL, (__int64)&v30, (__int64)v25);
    Status = v10;
    if ( v10 >= 0 )
    {
      v15 = TxfOpenNamedAttribute(
              v21[0],
              v25[0],
              (int)Src,
              v12,
              (__int64)(CachedHandleInTree + 1),
              (PVOID *)CachedHandleInTree + 2);
      v10 = v15;
      Status = v15;
      if ( v15 < 0 )
      {
        v16 = v31;
        if ( v31 )
        {
          if ( v15 != -1073741766 && v15 != -1073741772 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(__int64 *)v21, Status, 2557032);
            ExRaiseStatus(Status);
          }
          v17 = v22[0];
          RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(*(_QWORD *)v22 + 216LL), Buffer);
          CachedHandleInTree = v33;
          v27 = v33;
          memset(v33, 0, sizeof(v33));
          if ( (v35 & 3) == 2 )
          {
            *v16 = 1;
            v33[1] = v30;
            v33[2] = *(_QWORD *)v25;
            v10 = 0;
            Status = 0;
          }
          else
          {
            v10 = TxfOpenFileCheckId(v21[0], v17, v24[0], v23[0], 0LL, v35, 0, 0LL, (__int64)&v33[1], (__int64)&v33[2]);
            Status = v10;
            if ( v10 >= 0 )
              *v16 = 1;
          }
        }
      }
    }
  }
  else
  {
    v10 = TxfOpenFileCheckIdNoncached(
            v21[0],
            v22[0],
            v24[0],
            v23[0],
            a7,
            (__int64)(CachedHandleInTree + 1),
            (PVOID *)CachedHandleInTree + 2);
    Status = v10;
    if ( v10 >= 0 )
      *((_WORD *)CachedHandleInTree + 12) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(CachedHandleInTree[2] + 24LL) + 168LL)
                                                       + 160LL) & 0x10000000) != 0;
  }
  if ( v10 < 0 )
  {
    if ( CachedHandleInTree != v33 )
      RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(*(_QWORD *)v22 + 216LL), Buffer);
    goto LABEL_35;
  }
LABEL_36:
  *v29 = CachedHandleInTree[1];
  if ( v28 )
    *v28 = CachedHandleInTree[2];
  return (unsigned int)v10;
}
