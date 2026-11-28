/*
 * XREFs of ?DestroyAndUnassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180297438
 * Callers:
 *     ?_Dismiss@CMobileBroadbandHelper@@AEAAXXZ @ 0x18010BFDC (-_Dismiss@CMobileBroadbandHelper@@AEAAXXZ.c)
 *     ?SetDefaultContent@CZoom@@QEAAX_N@Z @ 0x18011DCD4 (-SetDefaultContent@CZoom@@QEAAX_N@Z.c)
 *     ?DeleteCachedContent@CSubView@@QEAAXXZ @ 0x1802DC79C (-DeleteCachedContent@CSubView@@QEAAXXZ.c)
 *     ?DeleteContent@CSubView@@QEAAXXZ @ 0x1802DC7D4 (-DeleteContent@CSubView@@QEAAXXZ.c)
 *     ?SetEditMode@CGridGroup@@QEAAXW4GridGroupEditModeFlags@@@Z @ 0x1802E7F70 (-SetEditMode@CGridGroup@@QEAAXW4GridGroupEditModeFlags@@@Z.c)
 *     ??1CFileSystemTileUIFactory@@UEAA@XZ @ 0x18034B278 (--1CFileSystemTileUIFactory@@UEAA@XZ.c)
 *     ?_AddVideoAdornment@CFileSystemElement@@IEAAJXZ @ 0x1803679B0 (-_AddVideoAdornment@CFileSystemElement@@IEAAJXZ.c)
 *     ?_DisplayPendingView@CPickerController@@AEAAJPEAPEAUIUnknown@@@Z @ 0x18041AC80 (-_DisplayPendingView@CPickerController@@AEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?_InitSlider@CLauncherPersonalizeUI@@AEAAJPEAV?$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@PEAV?$CSafeElementPtr@VTouchSlider@DirectUI@@@@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@2PEBUHueSwatchColors@@W4UIGroupState@@@Z @ 0x180457660 (-_InitSlider@CLauncherPersonalizeUI@@AEAAJPEAV-$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@P.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtr<DirectUI::Element>::DestroyAndUnassign(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  v2 = *(DirectUI::Element **)(a1 + 8);
  if ( v2 )
    DirectUI::Element::Destroy(v2, 1);
  CSafeElementPtr<DirectUI::Element>::Unassign(a1);
}
