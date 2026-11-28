/*
 * XREFs of ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x180514404
 * Callers:
 *     ?OnThemeChanged@CHostElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x18029BC60 (-OnThemeChanged@CHostElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 *     ?_OnScaleChanged@CHostElement@@AEAAJXZ @ 0x18029C704 (-_OnScaleChanged@CHostElement@@AEAAJXZ.c)
 *     ?_RefreshStyleSheets@CTileView@@AEAAJXZ @ 0x1802D8F50 (-_RefreshStyleSheets@CTileView@@AEAAJXZ.c)
 *     ?_OnScaleChange@CCommandBar@@AEAAXXZ @ 0x1802E3410 (-_OnScaleChange@CCommandBar@@AEAAXXZ.c)
 *     ?SetScaleFactor@CTileRearrangeEngine@@UEAAJW4DEVICE_SCALE_FACTOR@@@Z @ 0x1802F75C0 (-SetScaleFactor@CTileRearrangeEngine@@UEAAJW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?RefreshContents@CImmersiveSystemTile@@UEAAJXZ @ 0x180306CE0 (-RefreshContents@CImmersiveSystemTile@@UEAAJXZ.c)
 *     ?UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180341880 (-UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateStyleSheets@CTileUIFactory@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18034AA00 (-UpdateStyleSheets@CTileUIFactory@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateStyleSheets@CFileSystemTileUIFactory@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18034B6D0 (-UpdateStyleSheets@CFileSystemTileUIFactory@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_RefreshDUITree@UIPicker@@AEAAXXZ @ 0x18043A7A4 (-_RefreshDUITree@UIPicker@@AEAAXXZ.c)
 *     ?_RefreshScale@SettingsUI@@AEAAXXZ @ 0x18045E920 (-_RefreshScale@SettingsUI@@AEAAXXZ.c)
 *     ?_RefreshScale@AccountsSettingsUI@@AEAAXXZ @ 0x18046280C (-_RefreshScale@AccountsSettingsUI@@AEAAXXZ.c)
 *     ?_RefreshScale@AccountActionsUI@@AEAAXXZ @ 0x180465230 (-_RefreshScale@AccountActionsUI@@AEAAXXZ.c)
 *     ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x18048A3A4 (-_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18051436C (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

int __fastcall CDUIResourceManager::UpdateSheets(
        CDUIResourceManager *this,
        enum DEVICE_SCALE_FACTOR a2,
        struct DirectUI::Element *a3)
{
  int result; // eax
  struct DirectUI::DUIXmlParser *v5; // [rsp+48h] [rbp+20h] BYREF

  result = CDUIResourceManager::ReloadParser(this, a2, &v5);
  if ( result >= 0 )
  {
    if ( a3 )
      return DirectUI::DUIXmlParser::UpdateSheets(v5, a3);
  }
  return result;
}
