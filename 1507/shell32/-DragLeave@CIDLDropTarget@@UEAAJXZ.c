/*
 * XREFs of ?DragLeave@CIDLDropTarget@@UEAAJXZ @ 0x1804342A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180089DCC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CIDLDropTarget::DragLeave(CIDLDataObj **this)
{
  SafeRelease<IDataObject>(this + 7);
  return 0LL;
}
