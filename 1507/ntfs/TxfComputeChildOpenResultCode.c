/*
 * XREFs of TxfComputeChildOpenResultCode @ 0x1C01BE7A8
 * Callers:
 *     TxfRedoAddTxfFileId @ 0x1C01BF824 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C01BFB94 (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01C9314 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateNewFile @ 0x1C01CF9C0 (TxfRedoCreateNewFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfComputeChildOpenResultCode(
        int a1,
        const CLFS_LSN *a2,
        const CLFS_LSN *a3,
        _QWORD *a4,
        CLFS_LSN *plsn2)
{
  const CLFS_LSN *v5; // rbx
  int v10; // ebx
  unsigned int v11; // ebx
  int v12; // ebx

  v5 = a3 + 28;
  if ( ClfsLsnGreater(a3 + 28, plsn2) )
    v10 = 512;
  else
    v10 = ClfsLsnLess(v5, plsn2) != 0 ? 1024 : 2048;
  if ( a1 == -1072103368 )
    return v10 | 0x11u;
  if ( a2 )
  {
    if ( (a2->offset.cidContainer & 0x40000) != 0 )
    {
      if ( a2[36].ullOffset == *a4 )
        v12 = v10 | 2;
      else
        v12 = v10 | 4;
      if ( ClfsLsnGreater(a2 + 27, plsn2) )
      {
        v11 = v12 | 0x20;
      }
      else if ( ClfsLsnLess(a2 + 27, plsn2) )
      {
        v11 = v12 | 0x40;
      }
      else
      {
        v11 = v12 | 0x80;
      }
    }
    else
    {
      v11 = v10 | 0x11;
    }
LABEL_21:
    if ( a2 && (a2->offset.cidContainer & 0x100000) == 0 )
      v11 |= 0x20000u;
    goto LABEL_24;
  }
  if ( a1 == -1073741772 || a1 == -1073741766 )
  {
    v11 = v10 | 0x1000;
    goto LABEL_21;
  }
  v11 = 0x2000;
LABEL_24:
  if ( (a3->offset.cidContainer & 0x200000) == 0 )
    v11 |= 0x10000u;
  return v11;
}
