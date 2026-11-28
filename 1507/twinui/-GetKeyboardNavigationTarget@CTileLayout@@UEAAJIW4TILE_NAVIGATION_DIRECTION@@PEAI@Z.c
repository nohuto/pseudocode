/*
 * XREFs of ?GetKeyboardNavigationTarget@CTileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805961A0
 * Callers:
 *     ?GetKeyboardNavigationTarget@CTileLayout@@W7EAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1801619D0 (-GetKeyboardNavigationTarget@CTileLayout@@W7EAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 * Callees:
 *     ?GetAdjacent@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEAAJAEB_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_ENUMERATION_OPTIONS@@PEA_K@Z @ 0x180594E6C (-GetAdjacent@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEAAJAEB_KW4GRID_LAYOUT_ENUMERATION_DIR.c)
 *     ?GetFirst@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJPEA_K@Z @ 0x180595668 (-GetFirst@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJPEA_K@Z.c)
 *     ?GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180595B20 (-GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@G.c)
 *     ?GetItemFromGroupByPosition@CTileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x1805960F0 (-GetItemFromGroupByPosition@CTileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 *     ?_GetKeyboardNavigationTargetForArrowKeys@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805975A0 (-_GetKeyboardNavigationTargetForArrowKeys@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 *     ?_GetKeyboardNavigationTargetFromLabel@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805978B8 (-_GetKeyboardNavigationTargetFromLabel@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 *     ?GetItemByPosition@CTileLayoutGroup@@QEBAJW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x18059BB08 (-GetItemByPosition@CTileLayoutGroup@@QEBAJW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 */

__int64 __fastcall CTileLayout::GetKeyboardNavigationTarget(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v5; // edi
  __int64 v7; // rcx
  __int64 v8; // rdx
  int First; // ecx
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rcx
  int KeyboardNavigationTargetForArrowKeys; // eax
  int Adjacent; // eax
  bool v15; // sf
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v18[8]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h]
  int v20; // [rsp+54h] [rbp-1Ch]
  unsigned int v21; // [rsp+98h] [rbp+28h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+38h] BYREF

  *a4 = a2;
  v21 = -1;
  v5 = a3;
  if ( (int)a3 <= 0 )
    goto LABEL_27;
  if ( (int)a3 <= 4 )
  {
    if ( (_DWORD)a2 != -1 )
    {
      KeyboardNavigationTargetForArrowKeys = CTileLayout::_GetKeyboardNavigationTargetForArrowKeys(a1, a2, a3, &v21);
      goto LABEL_26;
    }
    First = CTileLayoutContainer<CTileLayoutGroup>::GetFirst(a1 + 64, &v22);
    v15 = First < 0;
    goto LABEL_20;
  }
  if ( (int)a3 <= 6 )
  {
    v22 = 0LL;
    if ( (_DWORD)a2 == -1 )
    {
      Adjacent = CTileLayoutContainer<CTileLayoutGroup>::GetFirst(a1 + 64, &v22);
    }
    else
    {
      v19 = 0LL;
      CTileLayout::GetItemData(a1, a2, 0, (__int64)v18, 0LL, 0LL);
      v17 = v19;
      Adjacent = CTileLayoutContainer<CTileLayoutGroup>::GetAdjacent(
                   (_QWORD *)(a1 + 64),
                   (__int64)&v17,
                   v5 == 5,
                   0,
                   &v22);
    }
    First = Adjacent;
    v15 = Adjacent < 0;
LABEL_20:
    if ( v15 )
      return (unsigned int)First;
    v8 = v22;
LABEL_22:
    KeyboardNavigationTargetForArrowKeys = CTileLayout::GetItemFromGroupByPosition(a1, v8, 0, (__int64)&v21);
LABEL_26:
    First = KeyboardNavigationTargetForArrowKeys;
    goto LABEL_28;
  }
  if ( (int)a3 > 8 )
  {
LABEL_27:
    First = -2147418113;
    goto LABEL_28;
  }
  if ( *(_DWORD *)(a1 + 208) && (_DWORD)a3 == 8 )
  {
    v7 = *(_QWORD *)(a1 + 72);
    if ( !v7 )
      return (unsigned int)-2147467259;
    v8 = **(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v7 - 8);
    goto LABEL_22;
  }
  v10 = *(_QWORD *)(a1 + 72);
  v21 = -1;
  if ( v10 )
  {
    v11 = *(__int64 **)(a1 + 64);
    if ( (_DWORD)a3 == 7 )
      v12 = *v11;
    else
      v12 = v11[v10 - 1];
    KeyboardNavigationTargetForArrowKeys = CTileLayoutGroup::GetItemByPosition(v12, (_DWORD)a3 != 7, &v21);
    goto LABEL_26;
  }
  First = -2147467259;
LABEL_28:
  if ( First >= 0 )
  {
    v20 = 1;
    First = CTileLayout::GetItemData(a1, v21, 0, (__int64)v18, 0LL, 0LL);
    if ( First >= 0 )
    {
      if ( v20 == 2 )
        First = CTileLayout::_GetKeyboardNavigationTargetFromLabel(a1, v21, v5, &v21);
      if ( First >= 0 )
        *a4 = v21;
    }
  }
  return (unsigned int)First;
}
