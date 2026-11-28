/*
 * XREFs of ?ForEachItem@CPagedFileLayout@@UEAAX_KP6A_NI_J@Z1@Z @ 0x1805983B0
 * Callers:
 *     ?ForEachItem@CPagedFileLayout@@W7EAAX_KP6A_NI_J@Z1@Z @ 0x180161D20 (-ForEachItem@CPagedFileLayout@@W7EAAX_KP6A_NI_J@Z1@Z.c)
 *     ?ForEachItem@CPagedFileLayout@@WBA@EAAX_KP6A_NI_J@Z1@Z @ 0x180161D30 (-ForEachItem@CPagedFileLayout@@WBA@EAAX_KP6A_NI_J@Z1@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItemData@CPagedFileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180598860 (-GetItemData@CPagedFileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCR.c)
 *     ?GetItemFromGroupByPosition@CPagedFileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x1805989C0 (-GetItemFromGroupByPosition@CPagedFileLayout@@UEAAJ_KW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 */

void __fastcall CPagedFileLayout::ForEachItem(
        CPagedFileLayout *this,
        __int64 a2,
        bool (*a3)(unsigned int, __int64),
        __int64 a4)
{
  if ( (int)CPagedFileLayout::GetItemFromGroupByPosition(this) >= 0
    && !(unsigned int)CPagedFileLayout::GetItemData(this) )
  {
    ((void (__fastcall *)(_QWORD, __int64))a3)(0LL, a4);
  }
}
