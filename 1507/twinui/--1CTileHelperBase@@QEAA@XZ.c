/*
 * XREFs of ??1CTileHelperBase@@QEAA@XZ @ 0x180286660
 * Callers:
 *     ?QueryContextMenu@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802869F0 (-QueryContextMenu@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIGridSQMRecorder@@PEAUIUnknown@@@Z @ 0x1802A8504 (-_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@Tile.c)
 *     ?_OnActivate@CTileExecuteHostBase@@IEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIGridSQMRecorder@@PEAUIUnknown@@@Z @ 0x1802A89A4 (-_OnActivate@CTileExecuteHostBase@@IEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_.c)
 *     ?GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9200 (-GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV-$CCoSimpleAr.c)
 *     ?s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z @ 0x1802AA048 (-s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z.c)
 *     ?InternalResumeRT@CTileActivationTask@@UEAAJXZ @ 0x1802B0FB0 (-InternalResumeRT@CTileActivationTask@@UEAAJXZ.c)
 *     ?_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1802B1264 (-_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 *     ?_OnDismissCommandHandler@CUninstallFlyout@@AEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1802C6240 (-_OnDismissCommandHandler@CUninstallFlyout@@AEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z.c)
 *     ?_GetVerbsForSelectedItem@CTileView@@AEAAJ_K_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEA_N33@Z @ 0x1802D5728 (-_GetVerbsForSelectedItem@CTileView@@AEAAJ_K_NPEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPP.c)
 *     ?_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@@Z @ 0x180301BD0 (-_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@Micr.c)
 *     ?_s_SetTileTaskbarPinThreadProc@CAppTileHelper@@CAKPEAX@Z @ 0x18051CFE0 (-_s_SetTileTaskbarPinThreadProc@CAppTileHelper@@CAKPEAX@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x18054099C (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIShellItem@@PEBGPEAUIGridLayout@@W4SearchSQMSelectionMedium@@@Z @ 0x180584500 (-SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIShellItem@@PEBGPEAUIGridLayout@@W4SearchSQMSelect.c)
 *     ?_GetTileType@CGridSQMRecorder@@AEAA?AW4TILE_TYPE@1@PEAUIShellItem@@@Z @ 0x180585064 (-_GetTileType@CGridSQMRecorder@@AEAA-AW4TILE_TYPE@1@PEAUIShellItem@@@Z.c)
 *     ?ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@PEBGPEBUtagRECT@@@Z @ 0x18058BE60 (-ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPP.c)
 *     ?_ExecuteResizeVerb@CTileController@@AEAAJAEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@W4TILE_LAYOUT_SIZE@@@Z @ 0x180590DDC (-_ExecuteResizeVerb@CTileController@@AEAAJAEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V-$.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 */

void __fastcall CTileHelperBase::~CTileHelperBase(CTileHelperBase *this)
{
  CPropertyStoreHelper::~CPropertyStoreHelper((CTileHelperBase *)((char *)this + 16));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
}
