/*
 * XREFs of ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x180565800
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800D3CB0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_OnSelectArrow@CMenuBand@@AEAAXH@Z @ 0x180557D38 (-_OnSelectArrow@CMenuBand@@AEAAXH@Z.c)
 *     ?_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z @ 0x180567208 (-_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z.c)
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180569E70 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?GetValidHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x1805650E0 (-GetValidHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 */

_BOOL8 __fastcall CMenuToolbarBase::SetHotItem(HWND *this, int a2, int a3, __int64 a4, LPARAM lParam)
{
  int ValidHotItem; // eax
  int v7; // ebx

  ValidHotItem = CMenuToolbarBase::GetValidHotItem(this, a2, a3);
  v7 = ValidHotItem;
  if ( ValidHotItem >= 0 )
    SendMessageW(this[2], 0x45Eu, ValidHotItem, (unsigned int)lParam);
  return v7 >= 0;
}
