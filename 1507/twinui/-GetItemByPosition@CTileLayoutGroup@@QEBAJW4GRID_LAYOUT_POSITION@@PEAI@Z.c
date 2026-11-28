/*
 * XREFs of ?GetItemByPosition@CTileLayoutGroup@@QEBAJW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x18059BB08
 * Callers:
 *     ?FindTileNotOfType@CTileLayout@@UEAAJIW4GRID_LAYOUT_TYPES@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x180594A50 (-FindTileNotOfType@CTileLayout@@UEAAJIW4GRID_LAYOUT_TYPES@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@.c)
 *     ?GetItemByPosition@CTileLayout@@UEAAJW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x180595AF0 (-GetItemByPosition@CTileLayout@@UEAAJW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 *     ?GetItemFromGroupByPosition@CTileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x1805960F0 (-GetItemFromGroupByPosition@CTileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 *     ?GetKeyboardNavigationTarget@CTileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805961A0 (-GetKeyboardNavigationTarget@CTileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 *     ?IsLastTowerFullWidth@CTileLayout@@UEAAJ_KPEA_N@Z @ 0x1805969F0 (-IsLastTowerFullWidth@CTileLayout@@UEAAJ_KPEA_N@Z.c)
 *     ?_GetKeyboardNavigationTargetFromLabel@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805978B8 (-_GetKeyboardNavigationTargetFromLabel@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 * Callees:
 *     ?_GetLayoutItemByPosition@CTileLayoutGroup@@AEBAJW4GRID_LAYOUT_POSITION@@PEAPEAVCTileLayoutItem@@@Z @ 0x18059C830 (-_GetLayoutItemByPosition@CTileLayoutGroup@@AEBAJW4GRID_LAYOUT_POSITION@@PEAPEAVCTileLayoutItem@.c)
 */

__int64 __fastcall CTileLayoutGroup::GetItemByPosition(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  _DWORD *v5; // [rsp+40h] [rbp+18h] BYREF

  *a3 = -1;
  v5 = 0LL;
  result = CTileLayoutGroup::_GetLayoutItemByPosition(a1, a2, &v5);
  if ( (int)result >= 0 )
    *a3 = *v5;
  return result;
}
