/*
 * XREFs of ?HasValidSavedContentForCurrentView@CTileView@@UEAA_NXZ @ 0x1802CEF90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentContentDifferentThanCachedContent@CSubView@@QEAA_NPEAUIGridLayout@@@Z @ 0x1802DCCB8 (-IsCurrentContentDifferentThanCachedContent@CSubView@@QEAA_NPEAUIGridLayout@@@Z.c)
 */

char __fastcall CTileView::HasValidSavedContentForCurrentView(CSubView **this)
{
  char v1; // bl

  v1 = 0;
  if ( !*((_BYTE *)this[2 * *((int *)this + 252) + 39] + 660) )
    return !CSubView::IsCurrentContentDifferentThanCachedContent(this[2 * *((int *)this + 252) + 39], this[30]);
  return v1;
}
