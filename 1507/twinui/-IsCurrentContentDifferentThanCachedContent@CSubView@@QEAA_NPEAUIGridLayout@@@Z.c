/*
 * XREFs of ?IsCurrentContentDifferentThanCachedContent@CSubView@@QEAA_NPEAUIGridLayout@@@Z @ 0x1802DCCB8
 * Callers:
 *     ?HasValidSavedContentForCurrentView@CTileView@@UEAA_NXZ @ 0x1802CEF90 (-HasValidSavedContentForCurrentView@CTileView@@UEAA_NXZ.c)
 * Callees:
 *     ?_AreCachedLayoutDifferent@CSubView@@AEAA_NPEAUIGridLayout@@@Z @ 0x1802DCE28 (-_AreCachedLayoutDifferent@CSubView@@AEAA_NPEAUIGridLayout@@@Z.c)
 *     ?_IsItemStateStoreVersionDifferent@CSubView@@AEAA_NXZ @ 0x1802DCF10 (-_IsItemStateStoreVersionDifferent@CSubView@@AEAA_NXZ.c)
 */

char __fastcall CSubView::IsCurrentContentDifferentThanCachedContent(CSubView *this, struct IGridLayout *a2)
{
  char v3; // bl
  int v4; // ecx

  v3 = 0;
  v4 = *((_DWORD *)this + 51);
  if ( !v4 )
    return CSubView::_IsItemStateStoreVersionDifferent(this);
  if ( v4 == 1 && (CSubView::_IsItemStateStoreVersionDifferent(this) || CSubView::_AreCachedLayoutDifferent(this, a2)) )
    return 1;
  return v3;
}
