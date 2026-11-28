/*
 * XREFs of ?_GetKeyboardNavigationTargetFromLabel@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805978B8
 * Callers:
 *     ?GetKeyboardNavigationTarget@CTileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805961A0 (-GetKeyboardNavigationTarget@CTileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 * Callees:
 *     ?GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180595B20 (-GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@G.c)
 *     ?_GetKeyboardNavigationTargetForArrowKeys@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805975A0 (-_GetKeyboardNavigationTargetForArrowKeys@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 *     ?GetItemByPosition@CTileLayoutGroup@@QEBAJW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x18059BB08 (-GetItemByPosition@CTileLayoutGroup@@QEBAJW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 */

__int64 __fastcall CTileLayout::_GetKeyboardNavigationTargetFromLabel(__int64 a1, unsigned int a2, int a3, int *a4)
{
  unsigned int v6; // r8d
  __int64 result; // rax
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0;
  *a4 = -1;
  if ( a3 <= 0 )
  {
LABEL_6:
    result = 2147549183LL;
    goto LABEL_7;
  }
  if ( a3 > 2 )
  {
    if ( a3 == 3 )
    {
      v11 = -1;
      if ( *(_QWORD *)(a1 + 72) )
      {
        result = CTileLayoutGroup::GetItemByPosition(**(_QWORD **)(a1 + 64), 0LL, &v11);
        if ( (int)result >= 0 && a2 == v11 )
        {
          v6 = 4;
          goto LABEL_7;
        }
      }
      else
      {
        result = 2147500037LL;
      }
      v6 = 3;
      goto LABEL_7;
    }
    if ( a3 == 4 )
    {
      v6 = 4;
      return CTileLayout::_GetKeyboardNavigationTargetForArrowKeys(a1, a2, v6, a4);
    }
    if ( a3 > 8 )
      goto LABEL_6;
  }
  v10 = 0LL;
  result = CTileLayout::GetItemData(a1, a2, 0, 0LL, (struct CTileLayoutData *)&v10, 0LL);
  if ( (int)result >= 0 )
  {
    v6 = 4 - (DWORD1(v10) != 0);
LABEL_7:
    if ( (int)result < 0 )
      return result;
    return CTileLayout::_GetKeyboardNavigationTargetForArrowKeys(a1, a2, v6, a4);
  }
  return result;
}
