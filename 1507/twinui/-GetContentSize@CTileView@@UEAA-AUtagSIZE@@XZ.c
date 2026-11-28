/*
 * XREFs of ?GetContentSize@CTileView@@UEAA?AUtagSIZE@@XZ @ 0x1802CE030
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

struct tagSIZE __fastcall CTileView::GetContentSize(CTileView *this, _QWORD *a2)
{
  int *v2; // rbx
  DirectUI::Element *CurrentContent; // rcx
  struct DirectUI::Value *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (int *)((char *)this - 96);
  v6 = 0LL;
  *a2 = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)this + 2 * *((int *)this + 230) + 28) + 408LL) )
  {
    CurrentContent = *(DirectUI::Element **)(*(_QWORD *)&v2[4 * v2[254] + 80] + 408LL);
LABEL_5:
    *a2 = *DirectUI::Element::GetExtent(CurrentContent, &v6);
    goto LABEL_6;
  }
  if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 96)) )
  {
    CurrentContent = CTileView::_GetCurrentContent((CTileView *)v2);
    goto LABEL_5;
  }
LABEL_6:
  CValuePtr::Release(&v6);
  return (struct tagSIZE)a2;
}
