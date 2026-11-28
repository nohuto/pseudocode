/*
 * XREFs of ?GetItemFromGroupByPosition@CTileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x1805960F0
 * Callers:
 *     ?GetItemFromGroupByPosition@CTileLayout@@W7EAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x1801619B0 (-GetItemFromGroupByPosition@CTileLayout@@W7EAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 *     ?ForEachItem@CTileLayout@@UEAAX_KP6A_NI_J@Z1@Z @ 0x180594CD0 (-ForEachItem@CTileLayout@@UEAAX_KP6A_NI_J@Z1@Z.c)
 *     ?GetKeyboardNavigationTarget@CTileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805961A0 (-GetKeyboardNavigationTarget@CTileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 *     ?GetNearestItem@CTileLayout@@UEAAII@Z @ 0x180596440 (-GetNearestItem@CTileLayout@@UEAAII@Z.c)
 *     ?_GetKeyboardNavigationTargetForArrowKeys@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805975A0 (-_GetKeyboardNavigationTargetForArrowKeys@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 * Callees:
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?GetItemByPosition@CTileLayoutGroup@@QEBAJW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x18059BB08 (-GetItemByPosition@CTileLayoutGroup@@QEBAJW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 */

__int64 __fastcall CTileLayout::GetItemFromGroupByPosition(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v7 = 0LL;
  if ( *(_BYTE *)(a1 + 28) )
    return 2147549183LL;
  result = CTileLayoutContainer<CTileLayoutGroup>::Get((_QWORD *)(a1 + 64), (__int64)&v8, &v7);
  if ( (int)result >= 0 )
    return CTileLayoutGroup::GetItemByPosition(v7, a3, a4);
  return result;
}
