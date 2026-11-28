/*
 * XREFs of ?GetTowerBoundsById@CTileLayoutGroup@@QEAAJI_NAEBVCTileLayoutMetrics@@PEAUCRect@Geometry@@@Z @ 0x18059BCD4
 * Callers:
 *     ?GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180595B20 (-GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@G.c)
 *     ?GetTowerBounds@CTileLayout@@UEAAJ_KI_NPEAUCRect@Geometry@@@Z @ 0x180596790 (-GetTowerBounds@CTileLayout@@UEAAJ_KI_NPEAUCRect@Geometry@@@Z.c)
 *     ?GetTallestTower@CTileLayoutGroup@@QEAAJAEBVCTileLayoutMetrics@@PEAI@Z @ 0x18059BC30 (-GetTallestTower@CTileLayoutGroup@@QEAAJAEBVCTileLayoutMetrics@@PEAI@Z.c)
 *     ?GetTowersInHorizontalSegment@CTileLayoutGroup@@QEAAJAEBUCSegment1D@Geometry@@AEBVCTileLayoutMetrics@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x18059BD74 (-GetTowersInHorizontalSegment@CTileLayoutGroup@@QEAAJAEBUCSegment1D@Geometry@@AEBVCTileLayoutMet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayoutGroup::GetTowerBoundsById(
        CTileLayoutGroup *this,
        unsigned int a2,
        char a3,
        const struct CTileLayoutMetrics *a4,
        struct Geometry::CRect *a5)
{
  unsigned int v5; // r10d
  int v6; // ebx
  int v7; // edx
  int v8; // eax
  int v9; // edx
  int v10; // eax
  __int128 v12; // [rsp+0h] [rbp-18h]

  v5 = -2147316575;
  if ( (unsigned __int64)a2 < *((_QWORD *)this + 6) )
  {
    v5 = 0;
    v6 = *(_DWORD *)(*((_QWORD *)this + 5) + 4LL * a2);
    if ( a2 == *((_QWORD *)this + 6) - 1LL )
    {
      if ( *((_BYTE *)this + 125) )
        v7 = v6 + *((_DWORD *)this + 33);
      else
        v7 = *((_DWORD *)this + 22);
      if ( a3 )
        v8 = *((_DWORD *)a4 + 1);
      else
        v8 = 0;
      v9 = v8 + v7;
    }
    else
    {
      if ( a3 )
        v10 = *((_DWORD *)a4 + 1);
      else
        v10 = 0;
      v9 = v6 + v10 + *((_DWORD *)a4 + 23);
    }
    DWORD1(v12) = *((_DWORD *)a4 + 26);
    HIDWORD(v12) = *((_DWORD *)this + 24);
    LODWORD(v12) = v6;
    DWORD2(v12) = v9;
    *(_OWORD *)a5 = v12;
  }
  return v5;
}
