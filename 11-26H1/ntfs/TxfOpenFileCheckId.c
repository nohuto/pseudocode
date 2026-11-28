/*
 * XREFs of TxfOpenFileCheckId @ 0x1401EDE3C
 * Callers:
 *     TxfUndoAddTxfFileId @ 0x1401030F8 (TxfUndoAddTxfFileId.c)
 *     TxfCLRAndUndoWriteFile @ 0x140108438 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x14010BC44 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x14010C9F8 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x14010D13C (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x14010D7C8 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x14010D92C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x14010E964 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x14010FF8C (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x140110FAC (TxfRedoZeroUserRange.c)
 *     TxfUndoCreateBackupFile @ 0x1401128B0 (TxfUndoCreateBackupFile.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1401141D8 (TxfUndoTempBitChangeFile.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401EBFC8 (TxfUndoCreateAttr.c)
 *     TxfRedoAddTxfFileId @ 0x1401ECBC4 (TxfRedoAddTxfFileId.c)
 *     TxfUndoModifySecurityFile @ 0x1401ECF54 (TxfUndoModifySecurityFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     TxfRedoUndoFileRename @ 0x1401EE308 (TxfRedoUndoFileRename.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1401EEECC (TxfOpenFileCheckIdNoncached.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1401EF168 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfTransSetAttrSizes @ 0x140241530 (TxfTransSetAttrSizes.c)
 *     TxfRedoCreateNewFile @ 0x140270DBC (TxfRedoCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     TxfOpenNamedAttribute @ 0x140102E98 (TxfOpenNamedAttribute.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1401EEECC (TxfOpenFileCheckIdNoncached.c)
 */

__int64 __fastcall TxfOpenFileCheckId(
        __int64 a1,
        PRTL_AVL_TABLE *a2,
        __int64 a3,
        unsigned __int64 *a4,
        unsigned __int16 *a5,
        int a6,
        char a7,
        _BYTE *a8,
        _QWORD *a9,
        _QWORD *a10)
{
  int v11; // r10d
  NTSTATUS v12; // ebx
  int v13; // r13d
  void *v14; // r15
  unsigned __int16 v15; // r14
  PRTL_AVL_TABLE v16; // rax
  __int128 *inserted; // rdi
  BOOLEAN v18; // al
  __int16 v20; // r9
  __int64 v21; // r14
  signed int v22; // eax
  _RTL_AVL_TABLE *PoolWithTag; // rax
  BOOLEAN NewElement[4]; // [rsp+50h] [rbp-D8h] BYREF
  NTSTATUS v25; // [rsp+54h] [rbp-D4h]
  int v26[2]; // [rsp+58h] [rbp-D0h]
  int v27[2]; // [rsp+60h] [rbp-C8h]
  int v28[2]; // [rsp+68h] [rbp-C0h] BYREF
  int v29[2]; // [rsp+70h] [rbp-B8h]
  __int128 *v30; // [rsp+78h] [rbp-B0h]
  _QWORD v31[2]; // [rsp+80h] [rbp-A8h] BYREF
  _QWORD *v32; // [rsp+90h] [rbp-98h]
  _QWORD *v33; // [rsp+98h] [rbp-90h]
  __int128 v34; // [rsp+A0h] [rbp-88h] BYREF
  __int128 v35; // [rsp+B0h] [rbp-78h] BYREF
  __int128 Buffer; // [rsp+C0h] [rbp-68h] BYREF
  __int128 v37; // [rsp+D0h] [rbp-58h]
  void *v38; // [rsp+E0h] [rbp-48h]

  *(_QWORD *)v26 = a4;
  *(_QWORD *)v29 = a3;
  v11 = a1;
  *(_QWORD *)v27 = a1;
  v31[1] = a2;
  v32 = a9;
  v33 = a10;
  Buffer = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  NewElement[0] = 0;
  v12 = 0;
  v25 = 0;
  v31[0] = 0LL;
  *(_QWORD *)v28 = 0LL;
  if ( a8 )
    *a8 = 0;
  v13 = 8;
  if ( (a6 & 1) == 0 )
    v13 = a6;
  if ( a5 && (v15 = *a5) != 0 )
  {
    v14 = (void *)(a3 + a5[1]);
  }
  else
  {
    v14 = 0LL;
    v15 = 0;
  }
  *a9 = 0LL;
  if ( a10 )
    *a10 = 0LL;
  if ( (v13 & 6) != 0 )
  {
    if ( !a2[27] )
    {
      PoolWithTag = (_RTL_AVL_TABLE *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x70uLL, 0x54485854u);
      a2[27] = PoolWithTag;
      RtlInitializeGenericTableAvl(PoolWithTag, TxfCompareCachedHandles, TxfAllocateCachedHandle, TxfFreeTableSpace, a2);
      a4 = *(unsigned __int64 **)v26;
    }
    Buffer = *a4;
    WORD4(v37) = 128;
    WORD5(v37) = v15;
    v38 = v14;
    LODWORD(a2[27][1].BalancedRoot.Parent) = 2 * v15 - 10;
    v16 = a2[27];
    if ( SLODWORD(v16[1].BalancedRoot.Parent) < 0 )
      LODWORD(v16[1].BalancedRoot.Parent) = 0;
    inserted = (__int128 *)RtlInsertElementGenericTableAvl(a2[27], &Buffer, 0x28u, NewElement);
    v30 = inserted;
    v18 = NewElement[0];
    v11 = v27[0];
    LODWORD(a3) = v29[0];
    LODWORD(a4) = v26[0];
  }
  else
  {
    v18 = 1;
    NewElement[0] = 1;
    inserted = &v34;
    v30 = &v34;
  }
  if ( !v18 )
  {
LABEL_16:
    if ( v12 < 0 )
      return (unsigned int)v12;
    goto LABEL_41;
  }
  *((_WORD *)inserted + 12) &= ~0x80u;
  if ( v15 )
  {
    if ( inserted != &v34 )
      memmove((char *)inserted + 28, v14, 2LL * v15);
    v12 = TxfOpenFileCheckId(v27[0], (_DWORD)a2, v29[0], v26[0], 0LL, 2, a7, 0LL, (__int64)v31, (__int64)v28);
    v25 = v12;
    if ( v12 >= 0 )
    {
      v20 = v15;
      v21 = *(_QWORD *)v27;
      v22 = TxfOpenNamedAttribute(
              *(__int64 *)v27,
              *(__int64 *)v28,
              (WCHAR *)v14,
              v20,
              (HANDLE *)inserted + 1,
              (PVOID *)inserted + 2);
      v12 = v22;
      v25 = v22;
      if ( v22 < 0 )
      {
        if ( a8 )
        {
          if ( v22 != -1073741766 && v22 != -1073741772 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v22 < 0xFFFFFFED
              && v22 != -1073741802
              && v22 != -1073741807
              && (unsigned int)(v22 + 2147483643) > 1
              && v22 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(v21, v22, 0x270430u);
            }
            ExRaiseStatus(v12);
          }
          RtlDeleteElementGenericTableAvl(a2[27], &Buffer);
          inserted = &v34;
          v30 = &v34;
          v34 = 0LL;
          v35 = 0LL;
          if ( (v13 & 3) == 2 )
          {
            *a8 = 1;
            *((_QWORD *)&v34 + 1) = v31[0];
            *(_QWORD *)&v35 = *(_QWORD *)v28;
            v12 = 0;
            v25 = 0;
          }
          else
          {
            v12 = TxfOpenFileCheckId(
                    v21,
                    (_DWORD)a2,
                    v29[0],
                    v26[0],
                    0LL,
                    v13,
                    0,
                    0LL,
                    (__int64)&v34 + 8,
                    (__int64)&v35);
            v25 = v12;
            if ( v12 >= 0 )
              *a8 = 1;
          }
        }
      }
    }
  }
  else
  {
    v12 = TxfOpenFileCheckIdNoncached(v11, (int)a2, a3, (int)a4, a7, (__int64)inserted + 8, (PVOID *)inserted + 2);
    v25 = v12;
    if ( v12 >= 0 )
      *((_WORD *)inserted + 12) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)inserted + 2) + 24LL) + 184LL) + 176LL) & 0x10000000) != 0;
  }
  if ( v12 < 0 )
  {
    if ( inserted != &v34 )
      RtlDeleteElementGenericTableAvl(a2[27], &Buffer);
    goto LABEL_16;
  }
LABEL_41:
  *v32 = *((_QWORD *)inserted + 1);
  if ( v33 )
    *v33 = *((_QWORD *)inserted + 2);
  return (unsigned int)v12;
}
