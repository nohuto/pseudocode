/*
 * XREFs of ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z
 * Callers:
 *     ?_OnSelectArrow@CMenuBand@@AEAAXH@Z
 *     ?_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 * Callees:
 *     ?GetValidHotItem@CMenuToolbarBase@@QEAAHHHHK@Z
 */

_BOOL8 __fastcall CMenuToolbarBase::SetHotItem(HWND *this, int a2, int a3, __int64 a4, LPARAM lParam)
{
  int ValidHotItem; // eax
  int v7; // ebx

  ValidHotItem = CMenuToolbarBase::GetValidHotItem(this, a2, a3);
  v7 = ValidHotItem;
  if ( ValidHotItem >= 0 )
  {
    SendMessageW(this[2], 0x45Eu, ValidHotItem, (unsigned int)lParam);
  }
  return v7 >= 0;
}
