/*
 * XREFs of ?OnLauncherSettingsChanged@CTileView@@UEAAXXZ @ 0x1802CFD50
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?DeleteCachedContent@CSubView@@QEAAXXZ @ 0x1802DC79C (-DeleteCachedContent@CSubView@@QEAAXXZ.c)
 */

void __fastcall CTileView::OnLauncherSettingsChanged(CTileView *this)
{
  CSubView **v2; // rbx
  __int64 v3; // rdi

  v2 = (CSubView **)((char *)this + 312);
  v3 = 2LL;
  do
  {
    if ( *v2 && element_cast<CGridContent>(*((CGridContent **)*v2 + 29)) )
      CSubView::DeleteCachedContent(*v2);
    v2 += 2;
    --v3;
  }
  while ( v3 );
  if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 8)) )
    CTileView::_GetCurrentContent((CTileView *)((char *)this - 8));
  element_cast<CGridContent>(*(CGridContent **)(*((_QWORD *)this + 2 * *((int *)this + 252) + 39) + 232LL));
}
