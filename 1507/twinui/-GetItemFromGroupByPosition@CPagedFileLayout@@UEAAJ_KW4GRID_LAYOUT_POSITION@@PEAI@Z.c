/*
 * XREFs of ?GetItemFromGroupByPosition@CPagedFileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x1805989C0
 * Callers:
 *     ?GetItemFromGroupByPosition@CPagedFileLayout@@W7EAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x180161F50 (-GetItemFromGroupByPosition@CPagedFileLayout@@W7EAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 *     ?GetItemFromGroupByPosition@CPagedFileLayout@@WBA@EAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x180161F60 (-GetItemFromGroupByPosition@CPagedFileLayout@@WBA@EAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 *     ?ForEachItem@CPagedFileLayout@@UEAAX_KP6A_NI_J@Z1@Z @ 0x1805983B0 (-ForEachItem@CPagedFileLayout@@UEAAX_KP6A_NI_J@Z1@Z.c)
 *     ?GetKeyboardNavigationTarget@CPagedFileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x180598A50 (-GetKeyboardNavigationTarget@CPagedFileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800F2AB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CPagedFileLayout::GetItemFromGroupByPosition(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  _DWORD *v5; // rax
  unsigned int v6; // ebx
  _DWORD *v7; // rdx
  struct _DSA *v8; // rcx
  int v9; // edx
  _DWORD *ItemPtr; // rax

  if ( a2 || !*(_DWORD *)(a1 + 48) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v5 = *(_DWORD **)(a1 + 80);
    v6 = -2147467259;
    if ( v5 )
      LODWORD(v5) = *v5;
    v7 = *(_DWORD **)(a1 + 72);
    if ( v7 )
      LODWORD(v7) = *v7;
    if ( a3 )
    {
      if ( (_DWORD)v5 )
      {
        v8 = *(struct _DSA **)(a1 + 80);
        v9 = (_DWORD)v5 - 1;
      }
      else
      {
        v8 = *(struct _DSA **)(a1 + 72);
        v9 = (_DWORD)v7 - 1;
      }
    }
    else
    {
      if ( (_DWORD)v7 )
        v8 = *(struct _DSA **)(a1 + 72);
      else
        v8 = *(struct _DSA **)(a1 + 80);
      v9 = 0;
    }
    ItemPtr = DSA_GetItemPtr(v8, v9);
    if ( ItemPtr )
    {
      v6 = 0;
      *a4 = *ItemPtr;
    }
  }
  return v6;
}
