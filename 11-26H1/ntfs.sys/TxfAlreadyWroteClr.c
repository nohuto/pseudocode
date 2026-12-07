/*
 * XREFs of TxfAlreadyWroteClr
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfDoSetShortNameWork
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfTransSetAttrSizes
 *     TxfUndoCreateAttr
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 * Callees:
 *     <none>
 */

char __fastcall TxfAlreadyWroteClr(__int64 a1, const CLFS_LSN *a2, int a3, char a4)
{
  const CLFS_LSN *v4; // r14
  _OWORD *v10; // rax

  v4 = a2 + 37;
  if ( ClfsLsnNull(a2 + 37) )
  {
    return 0;
  }
  if ( a4 )
  {
    v10 = ExAllocateFromLookasideListEx(&TxfCancelLsnLookasideList);
    *v10 = 0LL;
    v10[1] = 0LL;
    *(CLFS_LSN *)v10 = (CLFS_LSN)v4->Internal;
    *((_WORD *)v10 + 14) = 65;
    *((_QWORD *)v10 + 1) = a2;
    *((_DWORD *)v10 + 6) = a3;
    if ( a3 != 6 )
    {
      *((_BYTE *)v10 + 30) |= 1u;
      *(_DWORD *)(a1 + 436) |= 0x400u;
    }
    *((_QWORD *)v10 + 2) = *(_QWORD *)(a1 + 416);
    *(_QWORD *)(a1 + 416) = v10;
  }
  return 1;
}
