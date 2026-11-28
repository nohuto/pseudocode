/*
 * XREFs of ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001543C
 * Callers:
 *     ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z @ 0x1800149E0 (-_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z.c)
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1801F04A8 (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 *     ?CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z @ 0x180280BB0 (-CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z @ 0x1802D5C68 (-_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z.c)
 *     ?OnInput@CSummaryGridRoot@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802EE450 (-OnInput@CSummaryGridRoot@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_FireContextMenuEvent@CTileSelectionBehavior@@AEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1803553C8 (-_FireContextMenuEvent@CTileSelectionBehavior@@AEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 *     ?DoMethod@CGridTileElementProxy@@UEAAJHPEAD@Z @ 0x180357440 (-DoMethod@CGridTileElementProxy@@UEAAJHPEAD@Z.c)
 *     ?OnPropertyChanged@CFileSystemElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180366230 (-OnPropertyChanged@CFileSystemElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?GetWindow@CFloatingBar@@UEAAJPEAPEAUHWND__@@@Z @ 0x180431180 (-GetWindow@CFloatingBar@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?OnHosted@ExplorerBrowser@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18043ADC0 (-OnHosted@ExplorerBrowser@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnListenedEvent@CNavigationBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180441310 (-OnListenedEvent@CNavigationBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_HandleSwatchFocusChangeEvent@CLauncherPersonalizeUI@@AEAAXPEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@PEAUKeyboardEvent@3@III@Z @ 0x1804560D0 (-_HandleSwatchFocusChangeEvent@CLauncherPersonalizeUI@@AEAAXPEAV-$DynamicArray@PEAV-$CSafeElemen.c)
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x18045E7B4 (-Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x180462684 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Show@AccountActionsUI@@QEAAJXZ @ 0x180464CD4 (-Show@AccountActionsUI@@QEAAJXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VHWNDElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180015470 (--$IsSubclassOf@VHWNDElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::HWNDElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::HWNDElement>() )
    return a1;
  return v1;
}
