/*
 * XREFs of ?Assign@?$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180413A0C
 * Callers:
 *     ?_InitializeDuiElements@CTileView@@AEAAJXZ @ 0x18011C588 (-_InitializeDuiElements@CTileView@@AEAAJXZ.c)
 *     ?_Initialize@CLauncherPager@@AEAAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@@Z @ 0x18029EC50 (-_Initialize@CLauncherPager@@AEAAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@@Z.c)
 *     ?PrepareTileForNextAppSpace@CGridTileElement@@UEAAJPEAVCAppSpaceElement@@@Z @ 0x1803473F0 (-PrepareTileForNextAppSpace@CGridTileElement@@UEAAJPEAVCAppSpaceElement@@@Z.c)
 *     ?SetCurrentAppSpaceElement@CGridTileElement@@UEAAXPEAVCAppSpaceElement@@@Z @ 0x180347860 (-SetCurrentAppSpaceElement@CGridTileElement@@UEAAXPEAVCAppSpaceElement@@@Z.c)
 *     ?OnChildElementsInitialized@CFileSystemElement@@UEAAXXZ @ 0x1803658A0 (-OnChildElementsInitialized@CFileSystemElement@@UEAAXXZ.c)
 *     ?_EnsureExplorerBrowser@CPickerController@@AEAAJXZ @ 0x18041B38C (-_EnsureExplorerBrowser@CPickerController@@AEAAJXZ.c)
 *     ?_ValidateBasketBarCreation@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804385E4 (-_ValidateBasketBarCreation@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateAppTileForLocation@CQuickAccess@@AEAAJW4STATIC_LOCATION_TYPE@@PEAPEAVElement@DirectUI@@@Z @ 0x180439718 (-_CreateAppTileForLocation@CQuickAccess@@AEAAJW4STATIC_LOCATION_TYPE@@PEAPEAVElement@DirectUI@@@.c)
 *     ?_InitElement_GridMaxRowCount@CLauncherSettingsUI@@AEAAJXZ @ 0x18045294C (-_InitElement_GridMaxRowCount@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_InitElement_ShowAdminTools@CLauncherSettingsUI@@AEAAJXZ @ 0x180452AA4 (-_InitElement_ShowAdminTools@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_InitElement_ShowMoreAPVApps@CLauncherSettingsUI@@AEAAJXZ @ 0x180452B84 (-_InitElement_ShowMoreAPVApps@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456A48 (-_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXml.c)
 *     ?_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180456E34 (-_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 */

int __fastcall CSafeElementPtr<DirectUI::TouchSwitch>::Assign(__int64 a1, DirectUI::Element *a2)
{
  int result; // eax

  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign(a1);
  result = -2147024809;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 8) = a2;
    result = DirectUI::Element::AddListener(a2, (struct DirectUI::IElementListener *)a1);
    if ( result < 0 )
      *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
