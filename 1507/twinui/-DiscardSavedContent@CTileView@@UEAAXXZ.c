/*
 * XREFs of ?DiscardSavedContent@CTileView@@UEAAXXZ @ 0x180119A40
 * Callers:
 *     ?OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18011B590 (-OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3.c)
 * Callees:
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?DeleteCachedContent@CSubView@@QEAAXXZ @ 0x1802DC79C (-DeleteCachedContent@CSubView@@QEAAXXZ.c)
 */

void __fastcall CTileView::DiscardSavedContent(CSubView **this)
{
  if ( element_cast<CGridContent>(*((_QWORD *)this[2 * *((int *)this + 252) + 39] + 29)) )
    CSubView::DeleteCachedContent(this[2 * *((int *)this + 252) + 39]);
}
