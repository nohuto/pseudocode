/*
 * XREFs of ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 * Callees:
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ
 */

void __fastcall CDefView::_AddZoneToDataObject(CDefView *this, struct IDataObject *a2)
{
  __int16 UntrustedDragDropClipboardFormat; // ax
  int v4[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( (unsigned int)CDefView::_ZoneCheck(this, 515, 0x180Du) )
  {
    v4[0] = 6157;
    UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
    DataObj_SetBlobWithIndex(a2, UntrustedDragDropClipboardFormat, v4, 4u);
  }
}
