/*
 * XREFs of ?DragLeave@CDragDropHelper@@UEAAJXZ
 * Callers:
 *     ?Drop@CDragDropHelper@@UEAAJPEAUIDataObject@@PEAUtagPOINT@@K@Z
 *     DAD_DragLeave
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ
 */

__int64 __fastcall CDragDropHelper::DragLeave(CDragDropHelper *this)
{
  CDragDropHelper::_FreeDragData((CDragDropHelper *)((char *)this - 8));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 19);
  return 0LL;
}
