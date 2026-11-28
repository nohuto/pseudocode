/*
 * XREFs of ?GetKeyboardNavigationTarget@CPagedFileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x180598A50
 * Callers:
 *     ?GetKeyboardNavigationTarget@CPagedFileLayout@@W7EAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x180161FA0 (-GetKeyboardNavigationTarget@CPagedFileLayout@@W7EAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 *     ?GetKeyboardNavigationTarget@CPagedFileLayout@@WBA@EAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x180161FB0 (-GetKeyboardNavigationTarget@CPagedFileLayout@@WBA@EAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 * Callees:
 *     ?GetItemByPosition@CPagedFileLayout@@UEAAJW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x180598770 (-GetItemByPosition@CPagedFileLayout@@UEAAJW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 *     ?GetItemFromGroupByPosition@CPagedFileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x1805989C0 (-GetItemFromGroupByPosition@CPagedFileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 *     ?_GetKeyboardNavigationTargetForArrowKeys@CPagedFileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x180599420 (-_GetKeyboardNavigationTargetForArrowKeys@CPagedFileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@P.c)
 */

__int64 __fastcall CPagedFileLayout::GetKeyboardNavigationTarget(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int KeyboardNavigationTargetForArrowKeys; // eax
  int v6; // ecx
  int v8; // [rsp+38h] [rbp+10h] BYREF

  *a4 = a2;
  v8 = -1;
  if ( (int)a3 <= 0 )
    goto LABEL_12;
  if ( (int)a3 <= 4 )
  {
    if ( (_DWORD)a2 != -1 )
    {
      KeyboardNavigationTargetForArrowKeys = CPagedFileLayout::_GetKeyboardNavigationTargetForArrowKeys(a1, a2, a3, &v8);
      goto LABEL_11;
    }
    if ( *(_DWORD *)(a1 + 48) )
    {
      KeyboardNavigationTargetForArrowKeys = CPagedFileLayout::GetItemFromGroupByPosition(a1, 0LL, 0, &v8);
      goto LABEL_11;
    }
    return (unsigned int)-2147467259;
  }
  if ( (int)a3 <= 6 )
    return (unsigned int)-2147467259;
  if ( (int)a3 <= 8 )
  {
    KeyboardNavigationTargetForArrowKeys = CPagedFileLayout::GetItemByPosition(a1, a3 != 7, &v8);
LABEL_11:
    v6 = KeyboardNavigationTargetForArrowKeys;
    goto LABEL_13;
  }
LABEL_12:
  v6 = -2147418113;
LABEL_13:
  if ( v6 >= 0 )
    *a4 = v8;
  return (unsigned int)v6;
}
