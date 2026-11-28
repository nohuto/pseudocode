/*
 * XREFs of ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490
 * Callers:
 *     ?OnHostVisibleChanging@CTileView@@UEAAJ_N@Z @ 0x180119D20 (-OnHostVisibleChanging@CTileView@@UEAAJ_N@Z.c)
 *     ?SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z @ 0x180119DE0 (-SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ?ResetTransientStates@CTileView@@UEAAXW4GRID_RESET_FLAGS@@@Z @ 0x18011B1D0 (-ResetTransientStates@CTileView@@UEAAXW4GRID_RESET_FLAGS@@@Z.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z @ 0x18011CBC0 (-_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z.c)
 *     ?ClearSelection@CTileView@@UEAAXXZ @ 0x1802CD980 (-ClearSelection@CTileView@@UEAAXXZ.c)
 *     ?DeselectAllItems@CTileView@@UEAAXXZ @ 0x1802CDB00 (-DeselectAllItems@CTileView@@UEAAXXZ.c)
 *     ?DismissEdgy@CTileView@@UEAAXW4GRID_DISMISS_EDGY_REASON@@@Z @ 0x1802CDB80 (-DismissEdgy@CTileView@@UEAAXW4GRID_DISMISS_EDGY_REASON@@@Z.c)
 *     ?Invoke@CTileView@@UEAAJPEAUIPopupWindow@@@Z @ 0x1802CF210 (-Invoke@CTileView@@UEAAJPEAUIPopupWindow@@@Z.c)
 *     ?OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1802CF990 (-OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 *     ?OnVerbExecute@CTileView@@UEAAJAEBUTileVerb@TileVerbs@@W4ClickDevice@TouchButton@DirectUI@@UtagRECT@@@Z @ 0x1802D0480 (-OnVerbExecute@CTileView@@UEAAJAEBUTileVerb@TileVerbs@@W4ClickDevice@TouchButton@DirectUI@@UtagR.c)
 *     ?_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@@Z @ 0x1802D3AF8 (-_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATI.c)
 *     ?_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z @ 0x1802D595C (-_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z.c)
 *     ?_OnCommandBarHidden@CTileView@@AEAAXXZ @ 0x1802D6B48 (-_OnCommandBarHidden@CTileView@@AEAAXXZ.c)
 *     ?_OnGroupHeaderReceivedFocus@CTileView@@AEAAXPEAUGridGroupHeaderReceivedFocusEvent@@@Z @ 0x1802D6D20 (-_OnGroupHeaderReceivedFocus@CTileView@@AEAAXPEAUGridGroupHeaderReceivedFocusEvent@@@Z.c)
 *     ?_OnMouseEvent@CTileView@@AEAAXPEAUMouseEvent@DirectUI@@PEAVElement@3@@Z @ 0x1802D7BF4 (-_OnMouseEvent@CTileView@@AEAAXPEAUMouseEvent@DirectUI@@PEAVElement@3@@Z.c)
 *     ?_OnRoutedRearrangeEvent@CTileView@@AEAAXPEAURearrangeEvent@@@Z @ 0x1802D8128 (-_OnRoutedRearrangeEvent@CTileView@@AEAAXPEAURearrangeEvent@@@Z.c)
 *     ?_OnTileActivated@CTileView@@AEAAXPEAUTileActivatedEvent@@@Z @ 0x1802D8318 (-_OnTileActivated@CTileView@@AEAAXPEAUTileActivatedEvent@@@Z.c)
 *     ?_OnTouchEvent@CTileView@@AEAAXPEAUInputEvent@DirectUI@@PEAVElement@3@@Z @ 0x1802D8CC0 (-_OnTouchEvent@CTileView@@AEAAXPEAUInputEvent@DirectUI@@PEAVElement@3@@Z.c)
 *     ?_TryLightDismissEditMode@CTileView@@AEAA_N_N0PEAVElement@DirectUI@@@Z @ 0x1802DA2D8 (-_TryLightDismissEditMode@CTileView@@AEAA_N_N0PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InSummaryView@CTileView@@UEBA_NXZ @ 0x180118F40 (-InSummaryView@CTileView@@UEBA_NXZ.c)
 *     ?_UpdateCommandBarVisibility@CTileView@@AEAAX_NW4COMMANDBAR_SHOW_FLAGS@@0@Z @ 0x18011C3B8 (-_UpdateCommandBarVisibility@CTileView@@AEAAX_NW4COMMANDBAR_SHOW_FLAGS@@0@Z.c)
 *     ?_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18011CCC0 (-_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAG.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::_DeselectItems(HWND *this)
{
  bool (__fastcall *v2)(CTileView *); // rsi
  char v3; // al

  CTileView::_ChangeSelectionState(this, 0LL, 4LL);
  v2 = (bool (__fastcall *)(CTileView *))*((_QWORD *)this[1] + 44);
  if ( v2 == CTileView::InSummaryView )
    v3 = CTileView::InSummaryView((CTileView *)(this + 1));
  else
    v3 = v2((CTileView *)(this + 1));
  CTileView::_UpdateCommandBarVisibility((__int64)this, v3, 0, 0);
  if ( *((_BYTE *)this + 1372) )
    SendMessageW(this[126], 0x1Fu, 0LL, 0LL);
}
