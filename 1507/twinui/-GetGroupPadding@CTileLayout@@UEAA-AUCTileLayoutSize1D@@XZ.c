/*
 * XREFs of ?GetGroupPadding@CTileLayout@@UEAA?AUCTileLayoutSize1D@@XZ @ 0x1801618E0
 * Callers:
 *     ?GetGroupPadding@CTileLayout@@W7EAA?AUCTileLayoutSize1D@@XZ @ 0x1801618F0 (-GetGroupPadding@CTileLayout@@W7EAA-AUCTileLayoutSize1D@@XZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CTileLayout::GetGroupPadding(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 184);
  return a2;
}
