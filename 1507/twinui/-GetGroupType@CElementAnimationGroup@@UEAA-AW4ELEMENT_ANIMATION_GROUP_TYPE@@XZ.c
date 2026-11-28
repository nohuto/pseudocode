/*
 * XREFs of ?GetGroupType@CElementAnimationGroup@@UEAA?AW4ELEMENT_ANIMATION_GROUP_TYPE@@XZ @ 0x180161060
 * Callers:
 *     ?GetLayoutDirection@CTileLayout@@W7EAA?AW4GRID_LAYOUT_DIRECTION@@XZ @ 0x1801619E0 (-GetLayoutDirection@CTileLayout@@W7EAA-AW4GRID_LAYOUT_DIRECTION@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CElementAnimationGroup::GetGroupType(__int64 a1)
{
  return *(unsigned int *)(a1 + 24);
}
