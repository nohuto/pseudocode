/*
 * XREFs of ?GetContentContainer@CSubView@@QEAAPEAVElement@DirectUI@@XZ @ 0x18011E604
 * Callers:
 *     ?CreateFromMarkup@CSubView@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z @ 0x1801103F4 (-CreateFromMarkup@CSubView@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z.c)
 *     ?_GetCurrentContentContainer@CTileView@@AEBAPEAVElement@DirectUI@@XZ @ 0x18011D0E8 (-_GetCurrentContentContainer@CTileView@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ?InitializeZoomHandler@CSubView@@QEAAJPEAUIZoomHost@@PEAUIElementListener@DirectUI@@@Z @ 0x18011E764 (-InitializeZoomHandler@CSubView@@QEAAJPEAUIZoomHost@@PEAUIElementListener@DirectUI@@@Z.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Element *__fastcall CSubView::GetContentContainer(CSubView *this)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax

  if ( !*((_QWORD *)this + 34) )
  {
    v3 = StrToID(L"ContentContainer");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 264, Descendent);
  }
  return (struct DirectUI::Element *)*((_QWORD *)this + 34);
}
