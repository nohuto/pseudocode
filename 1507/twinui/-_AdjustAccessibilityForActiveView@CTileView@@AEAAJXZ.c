/*
 * XREFs of ?_AdjustAccessibilityForActiveView@CTileView@@AEAAJXZ @ 0x1802D3984
 * Callers:
 *     ?AddControls@CTileView@@UEAAJPEAX@Z @ 0x1802CD620 (-AddControls@CTileView@@UEAAJPEAX@Z.c)
 *     ?OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z @ 0x1802D0B70 (-OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z.c)
 * Callees:
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011E70C (-GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 */

__int64 __fastcall CTileView::_AdjustAccessibilityForActiveView(CTileView *this)
{
  int v2; // edi
  DirectUI::Element **v3; // rbx
  bool v4; // bp
  DirectUI::Element *Parent; // rax
  DirectUI::Element *ScrollViewer; // rax
  CGridContent *v7; // rax
  CGridContent *v8; // rax

  if ( (*((_DWORD *)this + 52) & 0x400) != 0 )
  {
    v2 = 0;
    v3 = (DirectUI::Element **)((char *)this + 320);
    do
    {
      v4 = v2 == *((_DWORD *)this + 254);
      Parent = DirectUI::Element::GetParent(*v3);
      DirectUI::Element::SetAccessible(Parent, v4);
      DirectUI::Element::SetAccessible(*v3, v4);
      ScrollViewer = CSubView::GetScrollViewer(*v3);
      DirectUI::Element::SetAccessible(ScrollViewer, v4);
      DirectUI::Element::SetAccessible(*((DirectUI::Element **)*v3 + 78), v4);
      if ( element_cast<CGridContent>(*((CGridContent **)*v3 + 27)) )
      {
        v7 = element_cast<CGridContent>(*((CGridContent **)*v3 + 27));
        DirectUI::Element::SetAccessible(v7, v4);
      }
      if ( element_cast<CGridContent>(*((CGridContent **)*v3 + 29)) )
      {
        v8 = element_cast<CGridContent>(*((CGridContent **)*v3 + 29));
        DirectUI::Element::SetAccessible(v8, v4);
      }
      ++v2;
      v3 += 2;
    }
    while ( (unsigned __int64)v2 < 2 );
  }
  return 0LL;
}
