/*
 * XREFs of ?GetAvailableSizePixels@CTileView@@UEAA?AUtagSIZE@@XZ @ 0x180119A80
 * Callers:
 *     ?OnResize@CTileController@@UEAAXXZ @ 0x180116C80 (-OnResize@CTileController@@UEAAXXZ.c)
 *     ?SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z @ 0x180117570 (-SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z.c)
 *     ?SetSize@CTileView@@UEAAJHHHH@Z @ 0x18011A100 (-SetSize@CTileView@@UEAAJHHHH@Z.c)
 *     ?SetScrollPositionPixels@CTileView@@UEAAJH_NPEAH@Z @ 0x18011A620 (-SetScrollPositionPixels@CTileView@@UEAAJH_NPEAH@Z.c)
 *     ?_ScrolledToEndOfCurrentView@CTileView@@AEAA_N_N@Z @ 0x18011BEA4 (-_ScrolledToEndOfCurrentView@CTileView@@AEAA_N_N@Z.c)
 *     ?GetAvailableSizePixels@CTileView@@WFI@EAA?AUtagSIZE@@XZ @ 0x180153970 (-GetAvailableSizePixels@CTileView@@WFI@EAA-AUtagSIZE@@XZ.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ??$FindAncestorElement@VViewer@DirectUI@@@@YAPEAVViewer@DirectUI@@PEAVElement@1@@Z @ 0x180138228 (--$FindAncestorElement@VViewer@DirectUI@@@@YAPEAVViewer@DirectUI@@PEAVElement@1@@Z.c)
 */

struct tagSIZE __fastcall CTileView::GetAvailableSizePixels(CTileView *this, LONG *a2)
{
  __int64 v2; // rax
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdi
  DirectUI::Value *v8; // rcx
  struct DirectUI::Element *v10; // rax
  DirectUI::Element *v11; // rax
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rax
  struct DirectUI::Value *v14; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((int *)this + 252);
  *a2 = 0;
  a2[1] = 0;
  v5 = *((_QWORD *)this + 2 * v2 + 39);
  if ( *(_QWORD *)(v5 + 288)
    || (v10 = (struct DirectUI::Element *)element_cast<CGridContent>(*(_QWORD *)(v5 + 216)),
        v11 = (DirectUI::Element *)FindAncestorElement<DirectUI::Viewer>(v10),
        CSafeElementPtr<DirectUI::Element>::Assign(v5 + 280, v11),
        *(_QWORD *)(v5 + 288)) )
  {
    v6 = *((int *)this + 252);
    v14 = 0LL;
    v7 = *((_QWORD *)this + 2 * v6 + 39);
    if ( !*(_QWORD *)(v7 + 288) )
    {
      v12 = (struct DirectUI::Element *)element_cast<CGridContent>(*(_QWORD *)(v7 + 216));
      v13 = (DirectUI::Element *)FindAncestorElement<DirectUI::Viewer>(v12);
      CSafeElementPtr<DirectUI::Element>::Assign(v7 + 280, v13);
    }
    DirectUI::Element::GetExtent(*(DirectUI::Element **)(v7 + 288), &v14);
    *a2 = DirectUI::Value::GetSize(v14)->cx;
    a2[1] = DirectUI::Value::GetSize(v14)->cy;
    v8 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      DirectUI::Value::Release(v8);
    }
  }
  return (struct tagSIZE)a2;
}
