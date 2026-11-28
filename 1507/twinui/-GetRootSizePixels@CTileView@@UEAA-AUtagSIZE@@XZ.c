/*
 * XREFs of ?GetRootSizePixels@CTileView@@UEAA?AUtagSIZE@@XZ @ 0x180119930
 * Callers:
 *     ?OnResize@CTileController@@UEAAXXZ @ 0x180116C80 (-OnResize@CTileController@@UEAAXXZ.c)
 *     ?SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z @ 0x180117570 (-SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z.c)
 *     ?_UpdateEmptyViewTextClass@CTileView@@AEAAXXZ @ 0x18011C174 (-_UpdateEmptyViewTextClass@CTileView@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall CTileView::GetRootSizePixels(DirectUI::Element **this, _DWORD *a2)
{
  __int64 v3; // rcx
  DirectUI::Element *Root; // rax
  DirectUI::Element *v6; // rdi

  *a2 = 0;
  v3 = *((int *)this + 252);
  a2[1] = 0;
  Root = DirectUI::Element::GetRoot(this[2 * v3 + 39]);
  v6 = Root;
  if ( Root )
  {
    *a2 = DirectUI::Element::GetWidth(Root);
    a2[1] = DirectUI::Element::GetHeight(v6);
  }
  return (struct tagSIZE)a2;
}
