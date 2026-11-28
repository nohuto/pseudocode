/*
 * XREFs of ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008
 * Callers:
 *     ?_GetCallerPackageFamilyName@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x18000513C (-_GetCallerPackageFamilyName@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_GetLaunchAppIDAndArguments@CImmersiveOpenBase@@IEAAJAEAVCPropertyStoreHelper@@PEAPEAG11PEA_N@Z @ 0x180028DAC (-_GetLaunchAppIDAndArguments@CImmersiveOpenBase@@IEAAJAEAVCPropertyStoreHelper@@PEAPEAG11PEA_N@Z.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x180029038 (TileUtils--s_InitializeMRTResourceManager.c)
 *     ?Execute@CImmersiveAppOpenExecute@@UEAAJXZ @ 0x1800295C0 (-Execute@CImmersiveAppOpenExecute@@UEAAJXZ.c)
 *     ?_GetRegCachedNames@CSystemTileElement@@AEAAJPEAPEAG00@Z @ 0x18010E094 (-_GetRegCachedNames@CSystemTileElement@@AEAAJPEAPEAG00@Z.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBGPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180275744 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBGPEAPEAVElement@Dir.c)
 *     ?SetSearchTarget@CImmersiveLauncherSearchManager@@UEAAJPEAUIShellSearchTarget@@@Z @ 0x18027D430 (-SetSearchTarget@CImmersiveLauncherSearchManager@@UEAAJPEAUIShellSearchTarget@@@Z.c)
 *     ?_RetryApplyingFilter@CImmersiveLauncherSearchManager@@IEAAXXZ @ 0x18027D924 (-_RetryApplyingFilter@CImmersiveLauncherSearchManager@@IEAAXXZ.c)
 *     ?CanPinItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180283720 (-CanPinItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1802B1264 (-_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 *     ?_UpdateGroupName@CGridGroup@@AEAAJXZ @ 0x1802EA3B4 (-_UpdateGroupName@CGridGroup@@AEAAJXZ.c)
 *     ?_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F919C (-_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z.c)
 *     ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538 (-_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z.c)
 *     ?OnHostShown@CImmersiveSystemTile@@UEAAXXZ @ 0x180306AD0 (-OnHostShown@CImmersiveSystemTile@@UEAAXXZ.c)
 *     ?_Initialize@CSwitchUserTile@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z @ 0x18030CFFC (-_Initialize@CSwitchUserTile@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactor.c)
 *     ?_UpdateTooltips@CTileElement@@IEAAXXZ @ 0x18034D4AC (-_UpdateTooltips@CTileElement@@IEAAXXZ.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1803739D4 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z @ 0x18045A224 (-GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z.c)
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x18047D740 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x18047DE00 (-Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z.c)
 *     ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x180480184 (-_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x18056DC74 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 *     ?_MoveItem@CGridModelModify@@AEAAJIPEAUIShellItem@@IW4APP_ITEM_STATE_MODIFY_FLAGS@@@Z @ 0x180589698 (-_MoveItem@CGridModelModify@@AEAAJIPEAUIShellItem@@IW4APP_ITEM_STATE_MODIFY_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(
        _WORD **a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *a1 )
    return **a1 != 0;
  return result;
}
