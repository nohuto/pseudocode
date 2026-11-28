/*
 * XREFs of ?GetItemByPosition@CPagedFileLayout@@UEAAJW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x180598770
 * Callers:
 *     ?GetItemByPosition@CPagedFileLayout@@W7EAAJW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x180161EE0 (-GetItemByPosition@CPagedFileLayout@@W7EAAJW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 *     ?GetItemByPosition@CPagedFileLayout@@WBA@EAAJW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x180161EF0 (-GetItemByPosition@CPagedFileLayout@@WBA@EAAJW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 *     ?GetKeyboardNavigationTarget@CPagedFileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x180598A50 (-GetKeyboardNavigationTarget@CPagedFileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800F2AB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CPagedFileLayout::GetItemByPosition(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  int *v5; // rax
  int v6; // eax
  struct _DSA *v7; // rcx
  int v8; // edx
  int *v9; // rax
  int v10; // eax
  int *v11; // rax
  int v12; // eax
  struct _DSA *v13; // rax
  int *v14; // rax
  int v15; // eax
  int v16; // edx
  int *ItemPtr; // rax
  int v18; // eax

  *a3 = -1;
  v3 = 0;
  if ( a2 )
  {
    v11 = *(int **)(a1 + 80);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( v12 <= 0 )
    {
      v14 = *(int **)(a1 + 72);
      if ( v14 )
        v15 = *v14;
      else
        v15 = 0;
      if ( v15 <= 0 )
        return (unsigned int)-2147467259;
      v13 = *(struct _DSA **)(a1 + 72);
    }
    else
    {
      v13 = *(struct _DSA **)(a1 + 80);
    }
    if ( v13 )
      v16 = *(_DWORD *)v13;
    else
      v16 = 0;
    v7 = v13;
    v8 = v16 - 1;
  }
  else
  {
    v5 = *(int **)(a1 + 72);
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    if ( v6 <= 0 )
    {
      v9 = *(int **)(a1 + 80);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 0;
      if ( v10 <= 0 )
        return (unsigned int)-2147467259;
      v7 = *(struct _DSA **)(a1 + 80);
      v8 = 0;
    }
    else
    {
      v7 = *(struct _DSA **)(a1 + 72);
      v8 = 0;
    }
  }
  ItemPtr = (int *)DSA_GetItemPtr(v7, v8);
  if ( !ItemPtr )
    return (unsigned int)-2147467259;
  v18 = *ItemPtr;
  *a3 = v18;
  if ( v18 == -1 )
    return (unsigned int)-2147467259;
  return v3;
}
