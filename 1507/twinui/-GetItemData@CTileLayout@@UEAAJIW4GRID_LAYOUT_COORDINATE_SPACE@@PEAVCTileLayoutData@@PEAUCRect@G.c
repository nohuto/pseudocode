/*
 * XREFs of ?GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180595B20
 * Callers:
 *     ?GetItemData@CTileLayout@@W7EAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180161980 (-GetItemData@CTileLayout@@W7EAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@.c)
 *     _lambda_b5854f9cf7ba93ccdedc52f72c55d4ba_::operator() @ 0x18059362C (_lambda_b5854f9cf7ba93ccdedc52f72c55d4ba_--operator().c)
 *     ?CalculateScaledTileBounds@CTileLayout@@UEAAJ_KIW4GRID_SCALED_COORDINATE_SPACE@@PEAUCRectFloat@Geometry@@@Z @ 0x180593F70 (-CalculateScaledTileBounds@CTileLayout@@UEAAJ_KIW4GRID_SCALED_COORDINATE_SPACE@@PEAUCRectFloat@G.c)
 *     ?CalculateStaggerOrder@CTileLayout@@UEAAHII@Z @ 0x1805942B0 (-CalculateStaggerOrder@CTileLayout@@UEAAHII@Z.c)
 *     ?FindTileNotOfType@CTileLayout@@UEAAJIW4GRID_LAYOUT_TYPES@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x180594A50 (-FindTileNotOfType@CTileLayout@@UEAAJIW4GRID_LAYOUT_TYPES@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@.c)
 *     ?ForEachItem@CTileLayout@@UEAAX_KP6A_NI_J@Z1@Z @ 0x180594CD0 (-ForEachItem@CTileLayout@@UEAAX_KP6A_NI_J@Z1@Z.c)
 *     ?GetFenceBoundsFromTile@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAUCRect@Geometry@@1@Z @ 0x180595430 (-GetFenceBoundsFromTile@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAUCRect@Geometry@@1.c)
 *     ?GetItemFromFenceByPosition@CTileLayout@@UEAAJIW4GRID_LAYOUT_POSITION@@PEAVCTileLayoutData@@@Z @ 0x180595DF0 (-GetItemFromFenceByPosition@CTileLayout@@UEAAJIW4GRID_LAYOUT_POSITION@@PEAVCTileLayoutData@@@Z.c)
 *     ?GetKeyboardNavigationTarget@CTileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805961A0 (-GetKeyboardNavigationTarget@CTileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 *     ?GetTileLayoutPositionFlags@CTileLayout@@UEAA?AW4TILE_LAYOUT_POSITION_FLAGS@@I@Z @ 0x1805966A0 (-GetTileLayoutPositionFlags@CTileLayout@@UEAA-AW4TILE_LAYOUT_POSITION_FLAGS@@I@Z.c)
 *     ?IsLastTowerFullWidth@CTileLayout@@UEAAJ_KPEA_N@Z @ 0x1805969F0 (-IsLastTowerFullWidth@CTileLayout@@UEAAJ_KPEA_N@Z.c)
 *     ?_FindEdgeTileInTower@CTileLayout@@AEAAJI_NPEAI@Z @ 0x1805972B0 (-_FindEdgeTileInTower@CTileLayout@@AEAAJI_NPEAI@Z.c)
 *     ?_GetKeyboardNavigationTargetFromLabel@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805978B8 (-_GetKeyboardNavigationTargetFromLabel@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetMirroredXPosition@CTileLayout@@AEAA?AUCTileLayoutPosition1D@@PEAVCTileLayoutGroup@@@Z @ 0x1805963F8 (-GetMirroredXPosition@CTileLayout@@AEAA-AUCTileLayoutPosition1D@@PEAVCTileLayoutGroup@@@Z.c)
 *     ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4 (-_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTil.c)
 *     ?GetTowerBoundsById@CTileLayoutGroup@@QEAAJI_NAEBVCTileLayoutMetrics@@PEAUCRect@Geometry@@@Z @ 0x18059BCD4 (-GetTowerBoundsById@CTileLayoutGroup@@QEAAJI_NAEBVCTileLayoutMetrics@@PEAUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CTileLayout::GetItemData(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        struct CTileLayoutData *a5,
        struct CTileLayoutGroup *a6)
{
  __int64 v6; // rdi
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct CTileLayoutData *v13; // rdi
  struct CTileLayoutGroup *v14; // rbx
  signed int ItemObjects; // esi
  struct CTileLayoutData *v16; // rcx
  __int64 v17; // r11
  __int64 v18; // r8
  struct CTileLayoutItem *v19; // r10
  int v20; // edx
  int v21; // eax
  int v22; // eax
  int v23; // r8d
  int v24; // eax
  unsigned int v25; // edx
  int v26; // r8d
  int v27; // edx
  int v28; // r9d
  int v29; // r8d
  int v30; // eax
  int v31; // eax
  __int64 v33; // [rsp+30h] [rbp-50h] BYREF
  int v34; // [rsp+38h] [rbp-48h]
  unsigned __int64 v35; // [rsp+40h] [rbp-40h]
  __int64 v36; // [rsp+48h] [rbp-38h]
  __int128 v37; // [rsp+50h] [rbp-30h]
  __int128 v38; // [rsp+60h] [rbp-20h]
  __int64 v39; // [rsp+70h] [rbp-10h]
  LPVOID pv; // [rsp+C0h] [rbp+40h] BYREF
  struct CTileLayoutItem *v41; // [rsp+D8h] [rbp+58h] BYREF

  v6 = *(_QWORD *)(a1 + 520);
  pv = 0LL;
  CoTaskMemFree(0LL);
  (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 32LL))(v6, a2, &pv);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z(v11, &Grid_Layout_GetItemData_Start, (const wchar_t *)pv);
  v12 = 0LL;
  if ( a4 )
  {
    LODWORD(v35) = 0;
    v36 = 0LL;
    *(_QWORD *)&v37 = 0LL;
    DWORD2(v37) = 0;
    *(_OWORD *)a4 = v35;
    HIDWORD(v37) = 1;
    *(_QWORD *)&v38 = -1LL;
    *(_OWORD *)(a4 + 16) = v37;
    *((_QWORD *)&v38 + 1) = 0x100000000LL;
    v39 = 0LL;
    *(_OWORD *)(a4 + 32) = v38;
    *(_QWORD *)(a4 + 48) = 0LL;
  }
  v13 = a5;
  if ( a5 )
    *(_OWORD *)a5 = 0LL;
  v14 = a6;
  if ( a6 )
    *(_OWORD *)a6 = 0LL;
  ItemObjects = 0;
  if ( v13 || v14 )
    ItemObjects = *(_BYTE *)(a1 + 28) != 0 ? 0x8000FFFF : 0;
  v41 = 0LL;
  a6 = 0LL;
  a5 = 0LL;
  if ( ItemObjects >= 0 )
  {
    ItemObjects = CTileLayout::_GetItemObjects((CTileLayout *)a1, a2, &v41, &a6, &a5);
    if ( ItemObjects >= 0 )
    {
      if ( a4 )
      {
        v16 = a5;
        *(_OWORD *)a4 = *(_OWORD *)a5;
        *(_OWORD *)(a4 + 16) = *((_OWORD *)v16 + 1);
        *(_OWORD *)(a4 + 32) = *((_OWORD *)v16 + 2);
        *(_QWORD *)(a4 + 48) = *((_QWORD *)v16 + 6);
      }
      CTileLayout::GetMirroredXPosition(a1, &a5, a6);
      v18 = *(_QWORD *)(v17 + 84);
      v19 = v41;
      if ( v13 )
      {
        *(_OWORD *)v13 = *(_OWORD *)((char *)v41 + 56);
        if ( a3 )
        {
          if ( a3 == 2 )
          {
            v12 = (unsigned int)(*((_DWORD *)v13 + 2) - *(_DWORD *)v13);
            v20 = *(_DWORD *)v13 % *(_DWORD *)(a1 + 196);
            *(_DWORD *)v13 = v20;
            *((_DWORD *)v13 + 2) = v20 + v12;
          }
        }
        else
        {
          v21 = (int)a5;
          *(_DWORD *)v13 += (_DWORD)a5;
          *((_DWORD *)v13 + 2) += v21;
        }
      }
      if ( v14 )
      {
        *(_OWORD *)v14 = *(_OWORD *)((char *)v19 + 72);
        if ( *(_DWORD *)(a1 + 24) == 1 && a3 != 2 )
        {
          v22 = *((_DWORD *)v14 + 2);
          v23 = HIDWORD(v18) - v22;
          v24 = v22 - *(_DWORD *)v14;
          *(_DWORD *)v14 = v23;
          *((_DWORD *)v14 + 2) = v23 + v24;
        }
        if ( a3 )
        {
          if ( a3 == 2 )
          {
            v25 = *((_DWORD *)v19 + 23);
            v33 = 0LL;
            v34 = 0;
            ItemObjects = CTileLayoutGroup::GetTowerBoundsById(
                            (CTileLayoutGroup *)v17,
                            v25,
                            0,
                            (const struct CTileLayoutMetrics *)(a1 + 108),
                            (struct Geometry::CRect *)&v33);
            if ( ItemObjects < 0 )
            {
              ItemObjects = 0;
            }
            else
            {
              v26 = *((_DWORD *)v14 + 2);
              v12 = (unsigned int)-(int)v33;
              v27 = -HIDWORD(v33);
              v28 = *(_DWORD *)v14 - v33;
              *((_DWORD *)v14 + 3) -= HIDWORD(v33);
              v29 = v12 + v26;
              *((_DWORD *)v14 + 1) += v27;
              *(_DWORD *)v14 = v28;
              *((_DWORD *)v14 + 2) = v29;
              if ( *(_DWORD *)(a1 + 24) == 1 )
              {
                v30 = v34 - v29 - v33;
                *(_DWORD *)v14 = v30;
                *((_DWORD *)v14 + 2) = v30 + v29 - v28;
              }
            }
          }
        }
        else
        {
          v12 = *(unsigned int *)(a1 + 544);
          v31 = HIDWORD(a5);
          *(_DWORD *)v14 += HIDWORD(a5);
          *((_DWORD *)v14 + 2) += v31;
          *((_DWORD *)v14 + 3) += v12;
          *((_DWORD *)v14 + 1) += v12;
        }
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z(v12, &Grid_Layout_GetItemData_Stop, (const wchar_t *)pv);
  CoTaskMemFree(pv);
  return (unsigned int)ItemObjects;
}
