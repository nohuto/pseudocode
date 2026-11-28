/*
 * XREFs of ?_GetKeyboardNavigationTargetForArrowKeys@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805975A0
 * Callers:
 *     ?GetKeyboardNavigationTarget@CTileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805961A0 (-GetKeyboardNavigationTarget@CTileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 *     ?_GetKeyboardNavigationTargetFromLabel@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805978B8 (-_GetKeyboardNavigationTargetFromLabel@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 * Callees:
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?GetAdjacent@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEAAJAEB_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_ENUMERATION_OPTIONS@@PEA_K@Z @ 0x180594E6C (-GetAdjacent@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEAAJAEB_KW4GRID_LAYOUT_ENUMERATION_DIR.c)
 *     ?GetItemFromGroupByPosition@CTileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x1805960F0 (-GetItemFromGroupByPosition@CTileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 *     ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4 (-_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTil.c)
 *     ?GetAdjacentItem@CTileLayoutGroup@@QEAAIUCRect@Geometry@@W4TILE_NAVIGATION_DIRECTION@@_N@Z @ 0x18059B154 (-GetAdjacentItem@CTileLayoutGroup@@QEAAIUCRect@Geometry@@W4TILE_NAVIGATION_DIRECTION@@_N@Z.c)
 *     ?GetColumnEdgeItem@CTileLayoutGroup@@QEAAIHW4GRID_LAYOUT_POSITION@@@Z @ 0x18059B8F4 (-GetColumnEdgeItem@CTileLayoutGroup@@QEAAIHW4GRID_LAYOUT_POSITION@@@Z.c)
 *     ?GetRowEdgeItem@CTileLayoutGroup@@QEAAIUCRect@Geometry@@W4TILE_NAVIGATION_DIRECTION@@@Z @ 0x18059BB40 (-GetRowEdgeItem@CTileLayoutGroup@@QEAAIUCRect@Geometry@@W4TILE_NAVIGATION_DIRECTION@@@Z.c)
 */

__int64 __fastcall CTileLayout::_GetKeyboardNavigationTargetForArrowKeys(__int64 a1, int a2, unsigned int a3, int *a4)
{
  unsigned int v4; // esi
  int v6; // r13d
  char v8; // r12
  struct CTileLayoutItem **v9; // r15
  __int64 v10; // r9
  __m128i v11; // xmm6
  int AdjacentItem; // ebx
  unsigned int v13; // edi
  unsigned int v14; // edi
  unsigned int v15; // edi
  unsigned int v16; // r8d
  int v17; // ecx
  int RowEdgeItem; // eax
  int v19; // eax
  int v20; // r13d
  int v21; // r12d
  unsigned int v22; // r14d
  int ColumnEdgeItem; // eax
  struct CTileLayoutGroup *v25; // r15
  int v26; // eax
  int v27; // r9d
  struct CTileLayoutItem *v28; // [rsp+38h] [rbp-49h] BYREF
  struct CTileLayoutItem *v29; // [rsp+40h] [rbp-41h] BYREF
  struct CTileLayoutGroup *v30[2]; // [rsp+48h] [rbp-39h] BYREF
  __m128i v31; // [rsp+58h] [rbp-29h] BYREF
  __m128i v32; // [rsp+68h] [rbp-19h] BYREF
  int *v33; // [rsp+78h] [rbp-9h]

  *a4 = -1;
  v4 = 0;
  v6 = a2;
  v33 = a4;
  LODWORD(v28) = a2;
  if ( !*(_BYTE *)(a1 + 28) )
  {
    CTileLayout::_GetItemObjects((CTileLayout *)a1, a2, &v29, v30, 0LL);
    v8 = *(_BYTE *)(a1 + 228);
    v9 = (struct CTileLayoutItem **)v30[0];
    LOBYTE(v10) = v8;
    v32 = *(__m128i *)((char *)v29 + 56);
    v11 = v32;
    v31 = v32;
    AdjacentItem = CTileLayoutGroup::GetAdjacentItem(v30[0], &v31, a3, v10);
    if ( AdjacentItem != -1 )
      goto LABEL_27;
    v31.m128i_i64[0] = 0LL;
    v13 = a3 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 != 1 || !v8 )
            goto LABEL_28;
          LODWORD(v28) = CTileLayoutGroup::GetColumnEdgeItem(v9, v32.m128i_u32[2], 0LL);
          AdjacentItem = (int)v28;
          if ( (_DWORD)v28 != -1 )
            goto LABEL_27;
          v29 = *v9;
          if ( (int)CTileLayoutContainer<CTileLayoutGroup>::GetAdjacent(
                      (_QWORD *)(a1 + 64),
                      (__int64)&v29,
                      0LL,
                      0,
                      &v31) < 0 )
            goto LABEL_28;
          v16 = 0;
          goto LABEL_12;
        }
        if ( !v8 )
          goto LABEL_28;
        LODWORD(v28) = CTileLayoutGroup::GetColumnEdgeItem(v9, (unsigned int)(v32.m128i_i32[0] - 1), 1LL);
        AdjacentItem = (int)v28;
        if ( (_DWORD)v28 == -1 )
        {
          v29 = *v9;
          if ( (int)CTileLayoutContainer<CTileLayoutGroup>::GetAdjacent(
                      (_QWORD *)(a1 + 64),
                      (__int64)&v29,
                      1LL,
                      0,
                      &v31) < 0 )
            goto LABEL_28;
          v16 = 1;
LABEL_12:
          CTileLayout::GetItemFromGroupByPosition(a1, v31.m128i_i64[0], v16, (__int64)&v28);
          AdjacentItem = (int)v28;
          goto LABEL_26;
        }
LABEL_27:
        v6 = AdjacentItem;
        goto LABEL_28;
      }
      v17 = _mm_cvtsi128_si32(v11);
      AdjacentItem = CTileLayoutGroup::GetColumnEdgeItem(
                       v9,
                       (unsigned int)(v17 + *(_DWORD *)(a1 + 196) - v17 % *(_DWORD *)(a1 + 196)),
                       1LL);
      if ( AdjacentItem != -1 )
        goto LABEL_27;
      v29 = *v9;
      if ( (int)CTileLayoutContainer<CTileLayoutGroup>::GetAdjacent((_QWORD *)(a1 + 64), (__int64)&v29, 0LL, 0, &v31) < 0 )
        goto LABEL_28;
      CTileLayoutContainer<CTileLayoutGroup>::Get((_QWORD *)(a1 + 64), (__int64)&v31, v30);
      v32 = v11;
      RowEdgeItem = CTileLayoutGroup::GetRowEdgeItem(v30[0], &v32, 2LL);
      goto LABEL_20;
    }
    v19 = _mm_cvtsi128_si32(v11);
    if ( v19 < *(_DWORD *)(a1 + 196) )
    {
      v28 = *v9;
      if ( (int)CTileLayoutContainer<CTileLayoutGroup>::GetAdjacent((_QWORD *)(a1 + 64), (__int64)&v28, 1LL, 0, &v31) < 0 )
        goto LABEL_28;
      CTileLayoutContainer<CTileLayoutGroup>::Get((_QWORD *)(a1 + 64), (__int64)&v31, v30);
      v25 = v30[0];
      v32 = v11;
      v26 = CTileLayoutGroup::GetRowEdgeItem(v30[0], &v32, 1LL);
      AdjacentItem = v26;
      if ( v26 == -1 )
        goto LABEL_28;
      CTileLayout::_GetItemObjects((CTileLayout *)a1, v26, &v29, 0LL, 0LL);
      v27 = *((_DWORD *)v25 + 21);
      if ( *((_DWORD *)v29 + 14) + *(_DWORD *)(a1 + 196) < v27 )
      {
        RowEdgeItem = CTileLayoutGroup::GetColumnEdgeItem(v25, (unsigned int)(v27 - 1), 1LL);
LABEL_20:
        AdjacentItem = RowEdgeItem;
      }
    }
    else
    {
      v20 = *(_DWORD *)(a1 + 196);
      v21 = 1;
      v22 = v19 - 1;
      do
      {
        if ( v21 > v20 )
          break;
        ColumnEdgeItem = CTileLayoutGroup::GetColumnEdgeItem(v9, v22, 1LL);
        ++v21;
        --v22;
        AdjacentItem = ColumnEdgeItem;
      }
      while ( ColumnEdgeItem == -1 );
      v6 = (int)v28;
    }
LABEL_26:
    if ( AdjacentItem != -1 )
      goto LABEL_27;
LABEL_28:
    *v33 = v6;
    return v4;
  }
  return (unsigned int)-2147418113;
}
