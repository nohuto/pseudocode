/*
 * XREFs of ?GetContentElement@CTileView@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802CDF30
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CTileView::GetContentElement(CTileView *this, struct DirectUI::Element **a2)
{
  int *v2; // rbx
  unsigned int v4; // edi
  CGridContent *CurrentContent; // rax

  *a2 = 0LL;
  v2 = (int *)((char *)this - 40);
  v4 = -2147467259;
  if ( element_cast<CGridContent>(*(CGridContent **)(*((_QWORD *)this + 2 * *((int *)this + 244) + 35) + 232LL)) )
  {
    v4 = 0;
    CurrentContent = element_cast<CGridContent>(*(CGridContent **)(*(_QWORD *)&v2[4 * v2[254] + 80] + 232LL));
LABEL_5:
    *a2 = CurrentContent;
    return v4;
  }
  if ( CTileView::_GetCurrentContent((CTileView *)v2) )
  {
    v4 = 0;
    CurrentContent = CTileView::_GetCurrentContent((CTileView *)v2);
    goto LABEL_5;
  }
  if ( *(_QWORD *)(*(_QWORD *)&v2[4 * v2[254] + 80] + 408LL)
    && DirectUI::Element::IsHosted(*(DirectUI::Element **)(*(_QWORD *)&v2[4 * v2[254] + 80] + 408LL)) )
  {
    v4 = 0;
    *a2 = *(struct DirectUI::Element **)(*(_QWORD *)&v2[4 * v2[254] + 80] + 408LL);
  }
  return v4;
}
