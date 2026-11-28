/*
 * XREFs of ?CreateFromMarkup@CSubView@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z @ 0x1801103F4
 * Callers:
 *     ?_InitializeDuiElements@CTileView@@AEAAJXZ @ 0x18011C588 (-_InitializeDuiElements@CTileView@@AEAAJXZ.c)
 * Callees:
 *     ??$CreateElementFromMarkup@VCSubView@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCSubView@@@Z @ 0x1801101A0 (--$CreateElementFromMarkup@VCSubView@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCS.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetLayoutState@CSubView@@QEAAJH@Z @ 0x18011E408 (-SetLayoutState@CSubView@@QEAAJH@Z.c)
 *     ?GetContentContainer@CSubView@@QEAAPEAVElement@DirectUI@@XZ @ 0x18011E604 (-GetContentContainer@CSubView@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011E70C (-GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 */

__int64 __fastcall CSubView::CreateFromMarkup(
        const struct CDUIResourceManager *a1,
        struct CSubView **a2,
        struct DirectUI::Element *a3)
{
  int v4; // eax
  CSubView *v5; // rbx
  int v6; // edi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *ScrollViewer; // rax
  struct HGADGET__ *v11; // rax
  DirectUI::Element *ContentContainer; // rax
  struct HGADGET__ *v13; // rax
  CSubView *v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = a1;
  *a2 = 0LL;
  v4 = DuiExtensions::CreateElementFromMarkup<CSubView>((__int64)a1, (__int64)a2, a3, &v15);
  v5 = v15;
  v6 = v4;
  if ( v4 < 0
    || (v6 = CSubView::SetLayoutState(v15, 0), v6 < 0)
    || (v7 = StrToID(L"Content"),
        Descendent = DirectUI::Element::FindDescendent(v5, v7),
        v6 = CSafeElementPtr<DirectUI::Element>::Assign((char *)v5 + 208, Descendent),
        v6 < 0) )
  {
    if ( v5 )
      DirectUI::Element::Destroy(v5, 0);
  }
  else
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v5);
    SetGadgetFlags(DisplayNode, 1LL, 1LL);
    ScrollViewer = CSubView::GetScrollViewer(v5);
    v11 = DirectUI::Element::GetDisplayNode(ScrollViewer);
    SetGadgetFlags(v11, 1LL, 1LL);
    ContentContainer = CSubView::GetContentContainer(v5);
    v13 = DirectUI::Element::GetDisplayNode(ContentContainer);
    SetGadgetFlags(v13, 1LL, 1LL);
    *a2 = v5;
  }
  return (unsigned int)v6;
}
