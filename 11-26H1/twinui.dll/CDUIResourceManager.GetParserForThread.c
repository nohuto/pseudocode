/*
 * XREFs of ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 * Callers:
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z
 *     ?AddCapability@PermissionsUI@@QEAAJPEBG@Z
 *     ?AddLabelSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAVElement@DirectUI@@@Z
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z
 *     ?AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ
 */

struct DirectUI::DUIXmlParser *__fastcall CDUIResourceManager::GetParserForThread(CDUIResourceManager *this)
{
  struct CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rcx
  struct DirectUI::DUIXmlParser *result; // rax

  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread(this);
  result = 0LL;
  if ( RefCountedParserForThread )
  {
    return *(struct DirectUI::DUIXmlParser **)RefCountedParserForThread;
  }
  return result;
}
