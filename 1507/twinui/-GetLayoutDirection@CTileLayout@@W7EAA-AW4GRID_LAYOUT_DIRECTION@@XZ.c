/*
 * XREFs of ?GetLayoutDirection@CTileLayout@@W7EAA?AW4GRID_LAYOUT_DIRECTION@@XZ @ 0x1801619E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::GetLayoutDirection(__int64 a1)
{
  return CElementAnimationGroup::GetGroupType(a1 - 8);
}
