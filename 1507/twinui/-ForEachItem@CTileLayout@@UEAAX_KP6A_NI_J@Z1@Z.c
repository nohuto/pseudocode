/*
 * XREFs of ?ForEachItem@CTileLayout@@UEAAX_KP6A_NI_J@Z1@Z @ 0x180594CD0
 * Callers:
 *     ?ForEachItem@CTileLayout@@W7EAAX_KP6A_NI_J@Z1@Z @ 0x180161790 (-ForEachItem@CTileLayout@@W7EAAX_KP6A_NI_J@Z1@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAdjacentItemData@CTileLayout@@UEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAV2@@Z @ 0x180594F60 (-GetAdjacentItemData@CTileLayout@@UEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@.c)
 *     ?GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180595B20 (-GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@G.c)
 *     ?GetItemFromGroupByPosition@CTileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x1805960F0 (-GetItemFromGroupByPosition@CTileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 */

void __fastcall CTileLayout::ForEachItem(CTileLayout *this, __int64 a2, bool (*a3)(unsigned int, __int64), __int64 a4)
{
  int i; // eax

  if ( (int)CTileLayout::GetItemFromGroupByPosition(this) >= 0 )
  {
    for ( i = CTileLayout::GetItemData(this);
          !i && ((unsigned __int8 (__fastcall *)(_QWORD, __int64))a3)(0LL, a4);
          i = CTileLayout::GetAdjacentItemData(this) )
    {
      ;
    }
  }
}
