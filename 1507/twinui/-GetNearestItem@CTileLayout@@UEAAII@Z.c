/*
 * XREFs of ?GetNearestItem@CTileLayout@@UEAAII@Z @ 0x180596440
 * Callers:
 *     ?GetNearestItem@CTileLayout@@W7EAAII@Z @ 0x180161A20 (-GetNearestItem@CTileLayout@@W7EAAII@Z.c)
 * Callees:
 *     ?GetAdjacent@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEAAJAEB_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_ENUMERATION_OPTIONS@@PEA_K@Z @ 0x180594E6C (-GetAdjacent@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEAAJAEB_KW4GRID_LAYOUT_ENUMERATION_DIR.c)
 *     ?GetItemFromGroupByPosition@CTileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x1805960F0 (-GetItemFromGroupByPosition@CTileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 *     ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4 (-_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTil.c)
 *     ?GetAdjacentItemData@CTileLayoutGroup@@QEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAV2@@Z @ 0x18059B3A8 (-GetAdjacentItemData@CTileLayoutGroup@@QEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIREC.c)
 */

__int64 __fastcall CTileLayout::GetNearestItem(CTileLayout *this, unsigned int a2)
{
  unsigned int v2; // ebx
  struct CTileLayoutItem **v4; // rsi
  struct CTileLayoutData **v6; // [rsp+20h] [rbp-50h]
  struct CTileLayoutData **v7; // [rsp+20h] [rbp-50h]
  struct CTileLayoutItem *v8; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v9[14]; // [rsp+38h] [rbp-38h] BYREF
  struct CTileLayoutGroup *v10; // [rsp+B0h] [rbp+40h] BYREF
  struct CTileLayoutData *v11; // [rsp+B8h] [rbp+48h] BYREF

  v2 = -1;
  if ( (int)CTileLayout::_GetItemObjects(this, a2, &v8, &v10, &v11) >= 0 )
  {
    v4 = (struct CTileLayoutItem **)v10;
    v9[0] = 0;
    if ( (unsigned int)CTileLayoutGroup::GetAdjacentItemData(v10, v11, 0LL, v9, v6)
      || (v2 = v9[0], LODWORD(v10) = v9[0], v9[0] == -1) )
    {
      if ( !(unsigned int)CTileLayoutGroup::GetAdjacentItemData(v4, v11, 1LL, v9, v7) )
        v2 = v9[0];
      LODWORD(v10) = v2;
    }
    v11 = 0LL;
    if ( v2 == -1 )
    {
      v8 = *v4;
      if ( (int)CTileLayoutContainer<CTileLayoutGroup>::GetAdjacent((_QWORD *)this + 8, (__int64)&v8, 0LL, 0, &v11) < 0
        || (CTileLayout::GetItemFromGroupByPosition((__int64)this, (__int64)v11, 0, (__int64)&v10),
            v2 = (unsigned int)v10,
            (_DWORD)v10 == -1) )
      {
        v8 = *v4;
        if ( (int)CTileLayoutContainer<CTileLayoutGroup>::GetAdjacent((_QWORD *)this + 8, (__int64)&v8, 1LL, 0, &v11) >= 0 )
        {
          CTileLayout::GetItemFromGroupByPosition((__int64)this, (__int64)v11, 1u, (__int64)&v10);
          return (unsigned int)v10;
        }
      }
    }
  }
  return v2;
}
