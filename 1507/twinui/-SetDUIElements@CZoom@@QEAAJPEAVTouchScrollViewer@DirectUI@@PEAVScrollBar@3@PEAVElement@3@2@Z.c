/*
 * XREFs of ?SetDUIElements@CZoom@@QEAAJPEAVTouchScrollViewer@DirectUI@@PEAVScrollBar@3@PEAVElement@3@2@Z @ 0x18011DB80
 * Callers:
 *     ?InitializeZoomHandler@CSubView@@QEAAJPEAUIZoomHost@@PEAUIElementListener@DirectUI@@@Z @ 0x18011E764 (-InitializeZoomHandler@CSubView@@QEAAJPEAUIZoomHost@@PEAUIElementListener@DirectUI@@@Z.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z @ 0x1801351B8 (-Assign@-$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z.c)
 */

int __fastcall CZoom::SetDUIElements(
        CZoom *this,
        struct DirectUI::TouchScrollViewer *a2,
        struct DirectUI::ScrollBar *a3,
        struct DirectUI::Element *a4,
        struct DirectUI::Element *a5)
{
  int result; // eax

  result = CSafeElementPtr<DirectUI::ScrollBar>::Assign((char *)this + 96, a2);
  if ( result >= 0 )
  {
    result = CSafeElementPtr<DirectUI::ScrollBar>::Assign((char *)this + 112, a3);
    if ( result >= 0 )
    {
      result = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 128, a4);
      if ( result >= 0 )
        return CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 144, a5);
    }
  }
  return result;
}
