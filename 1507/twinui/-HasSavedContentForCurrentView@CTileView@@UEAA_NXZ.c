/*
 * XREFs of ?HasSavedContentForCurrentView@CTileView@@UEAA_NXZ @ 0x1802CEF30
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 */

bool __fastcall CTileView::HasSavedContentForCurrentView(CTileView *this)
{
  return element_cast<CGridContent>(*(CGridContent **)(*((_QWORD *)this + 2 * *((int *)this + 252) + 39) + 232LL)) != 0LL;
}
