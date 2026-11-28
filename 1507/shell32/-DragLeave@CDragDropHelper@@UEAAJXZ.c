/*
 * XREFs of ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x18022F920
 * Callers:
 *     ?Drop@CDragDropHelper@@UEAAJPEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x18022FB50 (-Drop@CDragDropHelper@@UEAAJPEAUIDataObject@@PEAUtagPOINT@@K@Z.c)
 *     DAD_DragLeave @ 0x1802339F0 (DAD_DragLeave.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180089DCC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180232180 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 */

__int64 __fastcall CDragDropHelper::DragLeave(CIDLDataObj **this)
{
  CDragDropHelper::_FreeDragData((CDragDropHelper *)(this - 1));
  SafeRelease<IDataObject>(this + 19);
  return 0LL;
}
