/*
 * XREFs of ?IsLastTowerFullWidth@CTileLayout@@UEAAJ_KPEA_N@Z @ 0x1805969F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180595B20 (-GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@G.c)
 *     ?_FindEdgeTileInTower@CTileLayout@@AEAAJI_NPEAI@Z @ 0x1805972B0 (-_FindEdgeTileInTower@CTileLayout@@AEAAJI_NPEAI@Z.c)
 *     ?GetItemByPosition@CTileLayoutGroup@@QEBAJW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x18059BB08 (-GetItemByPosition@CTileLayoutGroup@@QEBAJW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 */

__int64 __fastcall CTileLayout::IsLastTowerFullWidth(CTileLayout *this, __int64 a2, bool *a3)
{
  int EdgeTileInTower; // edx
  int ItemByPosition; // eax
  bool v7; // r8
  __int128 v9; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v10[64]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF

  v12 = a2;
  *a3 = 0;
  v11 = 0LL;
  EdgeTileInTower = CTileLayoutContainer<CTileLayoutGroup>::Get((_QWORD *)this + 8, (__int64)&v12, &v11);
  if ( EdgeTileInTower >= 0 )
  {
    ItemByPosition = CTileLayoutGroup::GetItemByPosition(v11, 1LL, &v12);
    LODWORD(v11) = -1;
    EdgeTileInTower = ItemByPosition;
    if ( ItemByPosition >= 0 )
    {
      EdgeTileInTower = CTileLayout::_FindEdgeTileInTower(this, v12, v7, (unsigned int *)&v11);
      if ( EdgeTileInTower >= 0 )
      {
        v9 = 0LL;
        EdgeTileInTower = CTileLayout::GetItemData(
                            (__int64)this,
                            v11,
                            2,
                            (__int64)v10,
                            (struct CTileLayoutData *)&v9,
                            0LL);
        if ( EdgeTileInTower >= 0 )
          *a3 = DWORD2(v9) == *((_DWORD *)this + 49);
      }
    }
  }
  return (unsigned int)EdgeTileInTower;
}
