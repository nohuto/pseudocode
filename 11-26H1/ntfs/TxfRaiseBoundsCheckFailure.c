/*
 * XREFs of TxfRaiseBoundsCheckFailure @ 0x1400FCE30
 * Callers:
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfProcessRedoCancelRecord @ 0x14010B52C (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x14010C9F8 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x14010D13C (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x14010D7C8 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x14010D92C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x14010E964 (TxfRedoRemoveAttr.c)
 *     TxfRedoZeroFlushTops @ 0x140110E10 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x140110FAC (TxfRedoZeroUserRange.c)
 *     TxfUndoAddFileName @ 0x140112764 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x1401128B0 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x140112B44 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x140112C4C (TxfUndoDeleteFile.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1401141D8 (TxfUndoTempBitChangeFile.c)
 *     TxfWriteMoveAttrLogRecord @ 0x14018BAFC (TxfWriteMoveAttrLogRecord.c)
 *     TxfUndoModifySecurityFile @ 0x1401ECF54 (TxfUndoModifySecurityFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfTransSetAttrSizes @ 0x140241530 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __noreturn TxfRaiseBoundsCheckFailure()
{
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x289557u);
  ExRaiseStatus(-1072103376);
}
