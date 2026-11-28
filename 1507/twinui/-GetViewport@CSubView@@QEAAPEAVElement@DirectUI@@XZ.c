/*
 * XREFs of ?GetViewport@CSubView@@QEAAPEAVElement@DirectUI@@XZ @ 0x18011E654
 * Callers:
 *     ?Shutdown@CTileView@@UEAAXXZ @ 0x18011ACE0 (-Shutdown@CTileView@@UEAAXXZ.c)
 *     ?_InitializeDuiElements@CTileView@@AEAAJXZ @ 0x18011C588 (-_InitializeDuiElements@CTileView@@AEAAJXZ.c)
 *     ?InitializeZoomHandler@CSubView@@QEAAJPEAUIZoomHost@@PEAUIElementListener@DirectUI@@@Z @ 0x18011E764 (-InitializeZoomHandler@CSubView@@QEAAJPEAUIZoomHost@@PEAUIElementListener@DirectUI@@@Z.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ??$FindAncestorElement@VViewer@DirectUI@@@@YAPEAVViewer@DirectUI@@PEAVElement@1@@Z @ 0x180138228 (--$FindAncestorElement@VViewer@DirectUI@@@@YAPEAVViewer@DirectUI@@PEAVElement@1@@Z.c)
 */

struct DirectUI::Element *__fastcall CSubView::GetViewport(CGridContent **this)
{
  CGridContent *v3; // rax
  DirectUI::Element *v4; // rax

  if ( !this[36] )
  {
    v3 = element_cast<CGridContent>(this[27]);
    v4 = (DirectUI::Element *)FindAncestorElement<DirectUI::Viewer>(v3);
    CSafeElementPtr<DirectUI::Element>::Assign((__int64)(this + 35), v4);
  }
  return this[36];
}
