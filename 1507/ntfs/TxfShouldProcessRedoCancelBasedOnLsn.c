/*
 * XREFs of TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C01D631C
 * Callers:
 *     TxfUndoModifySecurityFile @ 0x1C01DCB24 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 * Callees:
 *     <none>
 */

bool __fastcall TxfShouldProcessRedoCancelBasedOnLsn(
        __int64 a1,
        __int64 a2,
        const CLFS_LSN *a3,
        const CLFS_LSN *a4,
        CLFS_LSN *plsn2)
{
  return !ClfsLsnLess(a3, a4) && ClfsLsnLess(a3, plsn2) != 0;
}
