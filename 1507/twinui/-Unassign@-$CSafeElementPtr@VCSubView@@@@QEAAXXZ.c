/*
 * XREFs of ?Unassign@?$CSafeElementPtr@VCSubView@@@@QEAAXXZ @ 0x180134834
 * Callers:
 *     ?OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18011B590 (-OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3.c)
 *     ?_InitializeDuiElements@CTileView@@AEAAJXZ @ 0x18011C588 (-_InitializeDuiElements@CTileView@@AEAAJXZ.c)
 *     ?NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x18011D2D0 (-NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z.c)
 *     ??1CTileRearrangeEngine@@EEAA@XZ @ 0x18011D33C (--1CTileRearrangeEngine@@EEAA@XZ.c)
 *     ?InjectSemanticZoomButton@CZoom@@QEAAJPEAUIElementListener@DirectUI@@@Z @ 0x18011DA48 (-InjectSemanticZoomButton@CZoom@@QEAAJPEAUIElementListener@DirectUI@@@Z.c)
 *     ??1CZoom@@QEAA@XZ @ 0x18011DBF0 (--1CZoom@@QEAA@XZ.c)
 *     ?SetDefaultContent@CZoom@@QEAAX_N@Z @ 0x18011DCD4 (-SetDefaultContent@CZoom@@QEAAX_N@Z.c)
 *     ??1CSubView@@UEAA@XZ @ 0x18011E33C (--1CSubView@@UEAA@XZ.c)
 *     ??_ECSettingsFlowController@@EEAAPEAXI@Z @ 0x180129120 (--_ECSettingsFlowController@@EEAAPEAXI@Z.c)
 *     ?Assign@?$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z @ 0x1801351B8 (-Assign@-$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z.c)
 *     ??1?$CSafeElementPtr@VTouchScrollViewer@DirectUI@@@@QEAA@XZ @ 0x1801BCB60 (--1-$CSafeElementPtr@VTouchScrollViewer@DirectUI@@@@QEAA@XZ.c)
 *     ??1CLauncherPager@@EEAA@XZ @ 0x18029DF3C (--1CLauncherPager@@EEAA@XZ.c)
 *     ??1CTileView@@MEAA@XZ @ 0x1802CCA54 (--1CTileView@@MEAA@XZ.c)
 *     ?_HandleSingleTileGroup@CTileRearrangeEngine@@AEAAJXZ @ 0x1802FA7B0 (-_HandleSingleTileGroup@CTileRearrangeEngine@@AEAAJXZ.c)
 *     ??_EUIUNCAutoCompleteList@@UEAAPEAXI@Z @ 0x18043D600 (--_EUIUNCAutoCompleteList@@UEAAPEAXI@Z.c)
 *     ?Assign@?$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z @ 0x18045D234 (-Assign@-$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x18045EF6C (--1SettingsController@@MEAA@XZ.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x18045FB8C (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x180462D40 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x18046385C (-_CleanUp@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtr<CSubView>::Unassign(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  v2 = *(DirectUI::Element **)(a1 + 8);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
