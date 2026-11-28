/*
 * XREFs of ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1802204D8 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?_GetItemAt@CAppsFolderVerbExecute@@AEAAJKPEAPEAUIShellItem2@@PEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180282488 (-_GetItemAt@CAppsFolderVerbExecute@@AEAAJKPEAPEAUIShellItem2@@PEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@P.c)
 *     ?_CollectPropertiesForAppsFolder@CUninstallFlyout@@AEAAJAEAV?$CCoSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@@@@Z @ 0x1802C5AEC (-_CollectPropertiesForAppsFolder@CUninstallFlyout@@AEAAJAEAV-$CCoSimpleArray@UUninstallEntry@@$0.c)
 *     ?MapSummaryTileToRootRECT@CPickerSummaryViewProvider@@UEAAJPEAVElement@DirectUI@@UtagSIZE@@PEAUCRect@Geometry@@PEAI@Z @ 0x1802C9970 (-MapSummaryTileToRootRECT@CPickerSummaryViewProvider@@UEAAJPEAVElement@DirectUI@@UtagSIZE@@PEAUC.c)
 *     ?_GenerateDateTiles@CPickerSummaryViewProvider@@AEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802CA0BC (-_GenerateDateTiles@CPickerSummaryViewProvider@@AEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@@.c)
 *     ?_OnTileEnumerateVerbs@CTileView@@AEAAXPEAUTileEnumerateVerbsEvent@@@Z @ 0x1802D876C (-_OnTileEnumerateVerbs@CTileView@@AEAAXPEAUTileEnumerateVerbsEvent@@@Z.c)
 *     ?_GetUiaCaption@CTileRearrangeEngine@@AEAAJI_NPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z @ 0x1802F8FBC (-_GetUiaCaption@CTileRearrangeEngine@@AEAAJI_NPEAW4GRID_UIA_CAPTION_FORMAT@@PEAPEAG@Z.c)
 *     ?GetPropertyStoreForTile@CTileItem@@UEBAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@PEAPEAUIPropertyStore@@@Z @ 0x180332040 (-GetPropertyStoreForTile@CTileItem@@UEBAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@PEAPEAUI.c)
 *     ?_GetPropertyStoreForDefaultXML@CTileItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1803328AC (-_GetPropertyStoreForDefaultXML@CTileItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?_Initialize@CTileItem@@AEAAJXZ @ 0x180332CAC (-_Initialize@CTileItem@@AEAAJXZ.c)
 *     ?_GeneratePeekableAppSpaceFromCacheData@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@IU_FILETIME@@2PEAUIStream@@PEAPEAUIAppSpace@@@Z @ 0x1803525EC (-_GeneratePeekableAppSpaceFromCacheData@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_.c)
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x18040DD7C (-_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804252B4 (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18042DD60 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 *     ?OnListenedEvent@CQuickAccess@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180439110 (-OnListenedEvent@CQuickAccess@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnPropertyChanged@CGridModelModify@@UEAAXPEBGPEAVCTileLayoutData@@@Z @ 0x180587D70 (-OnPropertyChanged@CGridModelModify@@UEAAXPEBGPEAVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           a2);
}
