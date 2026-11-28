/*
 * XREFs of ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98
 * Callers:
 *     ?OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18011B590 (-OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3.c)
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT@@@Z @ 0x1801CDF44 (-_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT.c)
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x18027ECC0 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?OnClickEvent@CSearchButton@@MEAA_NPEAUEvent@DirectUI@@@Z @ 0x18029AFC0 (-OnClickEvent@CSearchButton@@MEAA_NPEAUEvent@DirectUI@@@Z.c)
 *     ?OnClickEvent@CPowerButton@@MEAA_NPEAUEvent@DirectUI@@@Z @ 0x18029DB30 (-OnClickEvent@CPowerButton@@MEAA_NPEAUEvent@DirectUI@@@Z.c)
 *     ?_SuppressOverBounce@CLauncherPager@@AEAAJXZ @ 0x18029F238 (-_SuppressOverBounce@CLauncherPager@@AEAAJXZ.c)
 *     ?_ShowFocus@CCommandBar@@AEAAXXZ @ 0x1802E428C (-_ShowFocus@CCommandBar@@AEAAXXZ.c)
 *     ?_LaunchFlyout@CSystemTileElement@@AEAAJXZ @ 0x180306D8C (-_LaunchFlyout@CSystemTileElement@@AEAAJXZ.c)
 *     ?_LaunchSettings@UserTileFlyout@@AEAAXXZ @ 0x18030F3F0 (-_LaunchSettings@UserTileFlyout@@AEAAXXZ.c)
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x1804624BC (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 *     ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z @ 0x18046527C (-_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180490FD8 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180513F24 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18057FC60 (-_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18057FD30 (-_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1805815DC (-_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ.c)
 *     ?_InitializeManipulationManager@CBaseTouchGestureProvider@@AEAAJXZ @ 0x1805833A8 (-_InitializeManipulationManager@CBaseTouchGestureProvider@@AEAAJXZ.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1805A361C (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x180135F00 (-DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DUI_GetElementRootHWND(struct DirectUI::Element *a1, HWND *a2)
{
  int ElementRootHWNDElement; // ecx
  HWND v4; // rax
  struct DirectUI::HWNDElement *v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  ElementRootHWNDElement = DUI_GetElementRootHWNDElement(a1, &v6);
  if ( ElementRootHWNDElement >= 0 )
  {
    v4 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::HWNDElement *))(*(_QWORD *)v6 + 360LL))(v6);
    *a2 = v4;
    return v4 == 0LL;
  }
  return (unsigned int)ElementRootHWNDElement;
}
