/*
 * XREFs of ?GetFenceBoundsFromTile@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAUCRect@Geometry@@1@Z @ 0x180595430
 * Callers:
 *     ?GetFenceBoundsFromTile@CTileLayout@@W7EAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAUCRect@Geometry@@1@Z @ 0x180161880 (-GetFenceBoundsFromTile@CTileLayout@@W7EAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAUCRect@Geometry@@.c)
 *     ?GetItemFromFenceByPosition@CTileLayout@@UEAAJIW4GRID_LAYOUT_POSITION@@PEAVCTileLayoutData@@@Z @ 0x180595DF0 (-GetItemFromFenceByPosition@CTileLayout@@UEAAJIW4GRID_LAYOUT_POSITION@@PEAVCTileLayoutData@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180595B20 (-GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@G.c)
 */

__int64 __fastcall CTileLayout::GetFenceBoundsFromTile(_DWORD *a1, __int64 a2, __int64 a3, _OWORD *a4, _OWORD *a5)
{
  int ItemData; // r11d
  int v8; // ecx
  int v9; // ecx
  int v10; // edx
  int v11; // r8d
  int v12; // esi
  int v13; // r10d
  __int128 v15; // [rsp+30h] [rbp-61h]
  __int128 v16; // [rsp+30h] [rbp-61h]

  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  ItemData = CTileLayout::GetItemData(a1);
  if ( ItemData >= 0 )
  {
    ItemData = CTileLayout::GetItemData(a1);
    if ( ItemData >= 0 )
    {
      if ( a4 )
      {
        v8 = a1[38];
        v15 = 0LL;
        if ( 0 % a1[40] == v8 )
          LODWORD(v15) = -v8;
        else
          DWORD2(v15) = a1[38];
        v9 = a1[39];
        if ( 0 % a1[41] == v9 )
          DWORD1(v15) = -v9;
        else
          HIDWORD(v15) = a1[39];
        *a5 = v15;
      }
      if ( a5 )
      {
        v10 = a1[28];
        v11 = v10 + a1[30];
        v12 = a1[29];
        v13 = v12 + a1[31];
        v16 = 0LL;
        if ( a1[6] )
        {
          LODWORD(v16) = a1[28];
          if ( 0 % a1[40] )
            DWORD2(v16) = v10 + a1[30];
          else
            LODWORD(v16) = -a1[30];
        }
        else
        {
          DWORD2(v16) = a1[28];
          if ( 0 % a1[40] == a1[38] )
            LODWORD(v16) = -v11;
          else
            DWORD2(v16) = v11 + v10;
        }
        HIDWORD(v16) = a1[29];
        if ( 0 % a1[41] == a1[39] )
          DWORD1(v16) = -v13;
        else
          HIDWORD(v16) = v13 + v12;
        *a5 = v16;
      }
    }
  }
  return (unsigned int)ItemData;
}
