/*
 * XREFs of ?AddControls@CTileView@@UEAAJPEAX@Z @ 0x1802CD620
 * Callers:
 *     <none>
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z @ 0x1801351B8 (-Assign@-$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z.c)
 *     ??$FindDescendentElement@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1802CB924 (--$FindDescendentElement@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVEl.c)
 *     ?_AdjustAccessibilityForActiveView@CTileView@@AEAAJXZ @ 0x1802D3984 (-_AdjustAccessibilityForActiveView@CTileView@@AEAAJXZ.c)
 */

__int64 __fastcall CTileView::AddControls(DirectUI::Element **this, struct DirectUI::Element *a2)
{
  DirectUI::Element *v4; // rax
  int v5; // esi
  struct DirectUI::IElementListener *v6; // rdx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rbx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rbx
  struct HGADGET__ *v13; // rax
  struct HGADGET__ *v14; // rax
  struct DirectUI::Element *v15; // rdx

  v4 = FindDescendentElement<DirectUI::TouchScrollViewer>(a2);
  v5 = CSafeElementPtr<DirectUI::ScrollBar>::Assign((__int64)(this + 34), v4);
  if ( v5 >= 0 )
  {
    if ( this == (DirectUI::Element **)72 )
      v6 = 0LL;
    else
      v6 = (struct DirectUI::IElementListener *)(this + 10);
    v5 = DirectUI::Element::AddListener(this[35], v6);
  }
  if ( this[31] )
  {
    v7 = StrToID(L"startgridholder");
    Descendent = DirectUI::Element::FindDescendent(a2, v7);
    DirectUI::Element::Insert(Descendent, this[31], 0);
    DisplayNode = DirectUI::Element::GetDisplayNode(Descendent);
    SetGadgetFlags(DisplayNode, 1LL, 1LL);
    v10 = DirectUI::Element::GetDisplayNode(Descendent);
    SetGadgetStyle(v10, 0x80000LL, 0x80000LL);
  }
  if ( this[33] )
  {
    v11 = StrToID(L"appsgridholder");
    v12 = DirectUI::Element::FindDescendent(a2, v11);
    DirectUI::Element::Insert(v12, this[33], 0);
    v13 = DirectUI::Element::GetDisplayNode(v12);
    SetGadgetFlags(v13, 1LL, 1LL);
    v14 = DirectUI::Element::GetDisplayNode(v12);
    SetGadgetStyle(v14, 0x80000LL, 0x80000LL);
  }
  CTileView::_AdjustAccessibilityForActiveView((CTileView *)(this - 9));
  v15 = this[37];
  if ( v15 )
    DirectUI::Element::Insert(a2, v15, 0);
  return (unsigned int)v5;
}
