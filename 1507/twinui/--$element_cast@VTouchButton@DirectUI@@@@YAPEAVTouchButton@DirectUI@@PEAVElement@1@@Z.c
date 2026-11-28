/*
 * XREFs of ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x180136BE8
 * Callers:
 *     ?InjectSemanticZoomButton@CZoom@@QEAAJPEAUIElementListener@DirectUI@@@Z @ 0x18011DA48 (-InjectSemanticZoomButton@CZoom@@QEAAJPEAUIElementListener@DirectUI@@@Z.c)
 *     ?_LoadDUIElements@CFeedbackUIElement@@AEAAJXZ @ 0x18026C0AC (-_LoadDUIElements@CFeedbackUIElement@@AEAAJXZ.c)
 *     ??$ElementCast@VTouchButton@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVTouchButton@1@@Z @ 0x18027DB0C (--$ElementCast@VTouchButton@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVTouchButton@1@@Z.c)
 *     ?_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV34@PEA_N@Z @ 0x1802DA514 (-_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV3.c)
 *     ?_OnMouseEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x180349E64 (-_OnMouseEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18034E0A0 (-OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?_OnMouseEvent@CTileSelectionBehavior@@AEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1803555C4 (-_OnMouseEvent@CTileSelectionBehavior@@AEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_TranslateAccelerator@CPickerController@@AEAA_NPEAUtagMSG@@@Z @ 0x18041EF7C (-_TranslateAccelerator@CPickerController@@AEAA_NPEAUtagMSG@@@Z.c)
 *     ?_IsFocusOnEnterHandlingButton@CActionBar@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180436838 (-_IsFocusOnEnterHandlingButton@CActionBar@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804550C0 (-OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 *     ?_InitAccentBackgroundButtons@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456704 (-_InitAccentBackgroundButtons@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@W4UIGroupS.c)
 *     ?OnMouseFocusMoved@DUIFlipView@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1804E9840 (-OnMouseFocusMoved@DUIFlipView@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_OnMouseInput@DUIFlipView@@AEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1804EA154 (-_OnMouseInput@DUIFlipView@@AEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerInput@DUIFlipView@@AEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1804EA1C4 (-_OnPointerInput@DUIFlipView@@AEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x180508B34 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VTouchButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180136C1C (--$IsSubclassOf@VTouchButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::TouchButton>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::TouchButton>() )
    return a1;
  return v1;
}
