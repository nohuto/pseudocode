/*
 * XREFs of TxfAlreadyWroteClr @ 0x1C0047EE4
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01C7630 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01C7FA8 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01D2B14 (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x1C01D9D84 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C01DBC44 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C01DC684 (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C01DCB24 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0026280 (memset.c)
 */

char __fastcall TxfAlreadyWroteClr(__int64 a1, const CLFS_LSN *a2, int a3, char a4)
{
  const CLFS_LSN *v4; // r14
  _QWORD *v9; // rbx

  v4 = a2 + 37;
  if ( ClfsLsnNull(a2 + 37) )
    return 0;
  if ( a4 )
  {
    v9 = ExAllocateFromNPagedLookasideList(&TxfCancelLsnLookasideList);
    memset(v9, 0, 0x20uLL);
    *v9 = v4->ullOffset;
    *((_WORD *)v9 + 14) = 65;
    v9[1] = a2;
    *((_DWORD *)v9 + 6) = a3;
    if ( a3 != 6 )
    {
      *((_BYTE *)v9 + 30) |= 1u;
      *(_DWORD *)(a1 + 396) |= 0x400u;
    }
    v9[2] = *(_QWORD *)(a1 + 376);
    *(_QWORD *)(a1 + 376) = v9;
  }
  return 1;
}
