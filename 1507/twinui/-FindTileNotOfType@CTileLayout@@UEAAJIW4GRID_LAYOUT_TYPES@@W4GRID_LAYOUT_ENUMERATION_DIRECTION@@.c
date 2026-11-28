/*
 * XREFs of ?FindTileNotOfType@CTileLayout@@UEAAJIW4GRID_LAYOUT_TYPES@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x180594A50
 * Callers:
 *     ?FindTileNotOfType@CTileLayout@@W7EAAJIW4GRID_LAYOUT_TYPES@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x180161770 (-FindTileNotOfType@CTileLayout@@W7EAAJIW4GRID_LAYOUT_TYPES@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@.c)
 * Callees:
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?GetAdjacent@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEAAJAEB_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_ENUMERATION_OPTIONS@@PEA_K@Z @ 0x180594E6C (-GetAdjacent@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEAAJAEB_KW4GRID_LAYOUT_ENUMERATION_DIR.c)
 *     ?GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180595B20 (-GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@G.c)
 *     ?GetAdjacentItemData@CTileLayoutGroup@@QEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAV2@@Z @ 0x18059B3A8 (-GetAdjacentItemData@CTileLayoutGroup@@QEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIREC.c)
 *     ?GetItemByPosition@CTileLayoutGroup@@QEBAJW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x18059BB08 (-GetItemByPosition@CTileLayoutGroup@@QEBAJW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 */

__int64 __fastcall CTileLayout::FindTileNotOfType(__int64 a1, int a2, int a3, unsigned int a4, _DWORD *a5)
{
  _DWORD *v5; // rdi
  int ItemData; // r10d
  int v10; // eax
  __int64 v12; // [rsp+28h] [rbp-61h]
  __int64 v13; // [rsp+30h] [rbp-59h]
  __int128 v14; // [rsp+38h] [rbp-51h] BYREF
  __int128 v15; // [rsp+48h] [rbp-41h]
  __int128 v16; // [rsp+58h] [rbp-31h]
  __int64 v17; // [rsp+68h] [rbp-21h]
  __int128 v18; // [rsp+70h] [rbp-19h] BYREF
  __int128 v19; // [rsp+80h] [rbp-9h]
  __int128 v20; // [rsp+90h] [rbp+7h]
  __int64 v21; // [rsp+A0h] [rbp+17h]
  _BYTE v22[8]; // [rsp+A8h] [rbp+1Fh] BYREF
  __int64 v23; // [rsp+B0h] [rbp+27h] BYREF
  int v24; // [rsp+F0h] [rbp+67h] BYREF

  v5 = a5;
  ItemData = 0;
  *a5 = -1;
  if ( a2 != -1 )
  {
    v13 = 0LL;
    LODWORD(v14) = 0;
    *((_QWORD *)&v14 + 1) = 0LL;
    *(_QWORD *)&v15 = 0LL;
    *((_QWORD *)&v15 + 1) = 0x100000000LL;
    *(_QWORD *)&v16 = -1LL;
    *((_QWORD *)&v16 + 1) = 0x100000000LL;
    v17 = 0LL;
    v12 = 0LL;
    ItemData = CTileLayout::GetItemData(a1);
    if ( ItemData >= 0 )
    {
      v10 = CTileLayoutContainer<CTileLayoutGroup>::Get(a1 + 64, (char *)&v14 + 8, &a5);
LABEL_15:
      ItemData = v10;
      while ( HIDWORD(v15) == a3 )
      {
        if ( ItemData < 0 )
          return (unsigned int)ItemData;
        while ( HIDWORD(v15) == a3 )
        {
          if ( ItemData )
            break;
          LODWORD(v18) = 0;
          *((_QWORD *)&v18 + 1) = 0LL;
          *(_QWORD *)&v19 = 0LL;
          *((_QWORD *)&v19 + 1) = 0x100000000LL;
          *(_QWORD *)&v20 = -1LL;
          *((_QWORD *)&v20 + 1) = 0x100000000LL;
          v21 = 0LL;
          ItemData = CTileLayoutGroup::GetAdjacentItemData(a5, &v14, a4, &v18, v12, v13);
          if ( !ItemData )
          {
            v14 = v18;
            v15 = v19;
            v16 = v20;
            v17 = v21;
          }
        }
        if ( ItemData == 1 )
        {
          v23 = *((_QWORD *)&v14 + 1);
          ItemData = CTileLayoutContainer<CTileLayoutGroup>::GetAdjacent(
                       (int)a1 + 64,
                       (unsigned int)&v23,
                       a4,
                       0,
                       (__int64)v22);
          if ( ItemData >= 0 )
          {
            ItemData = CTileLayoutContainer<CTileLayoutGroup>::Get(a1 + 64, v22, &a5);
            if ( ItemData >= 0 )
            {
              ItemData = CTileLayoutGroup::GetItemByPosition(a5, a4 != 0, &v24);
              if ( ItemData >= 0 )
              {
                v13 = 0LL;
                v12 = 0LL;
                v10 = CTileLayout::GetItemData(a1);
                goto LABEL_15;
              }
            }
          }
        }
      }
      if ( ItemData >= 0 )
        *v5 = v14;
    }
  }
  return (unsigned int)ItemData;
}
