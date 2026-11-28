/*
 * XREFs of ?Drop@CDragDropHelper@@UEAAJPEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x18022FB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDragDropHelper::Drop(CIDLDataObj **this, struct IDataObject *a2, struct tagPOINT *a3)
{
  return CDragDropHelper::DragLeave(this);
}
