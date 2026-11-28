/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8
 * Callers:
 *     ?GetIconLocation@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEAI@Z @ 0x1800060D0 (-GetIconLocation@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHP.c)
 *     ResourceCStrToStrW @ 0x18000FC40 (ResourceCStrToStrW.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x1800266F4 (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x180029038 (TileUtils--s_InitializeMRTResourceManager.c)
 *     TileCombinePath @ 0x180060F8C (TileCombinePath.c)
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x1801F0780 (-_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z.c)
 *     ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x1801F1DA0 (-InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801F22C0 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 *     ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z @ 0x1801F75B8 (-Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801F77D4 (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_N@Z @ 0x1802002C0 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_N@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180200ECC (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     ?s_LoadGlyphFont@AppBarInvoker@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18024BD90 (-s_LoadGlyphFont@AppBarInvoker@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?_GetClassicApplicationFileDescription@CShellFeedbackService@@AEAAJPEBGPEAGI@Z @ 0x18026AF40 (-_GetClassicApplicationFileDescription@CShellFeedbackService@@AEAAJPEBGPEAGI@Z.c)
 *     ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x1802725F0 (-Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?_Initialize@CSwitchUserTile@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z @ 0x18030CFFC (-_Initialize@CSwitchUserTile@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactor.c)
 *     ?SetAltText@CTileCacheStartView@@UEAAJIPEBG@Z @ 0x18031D1A0 (-SetAltText@CTileCacheStartView@@UEAAJIPEBG@Z.c)
 *     ?SetAltText@CTileCacheTickle@@UEAAJIIPEBG@Z @ 0x18031D250 (-SetAltText@CTileCacheTickle@@UEAAJIIPEBG@Z.c)
 *     ?SetContentId@CTileCacheStartView@@UEAAJIPEBG@Z @ 0x18031D580 (-SetContentId@CTileCacheStartView@@UEAAJIPEBG@Z.c)
 *     ?SetContentId@CTileCacheTickle@@UEAAJIIPEBG@Z @ 0x18031D630 (-SetContentId@CTileCacheTickle@@UEAAJIIPEBG@Z.c)
 *     ?_GetQueryMatchesPropStore@CFileSystemPropertyExtractor@@AEAAJPEAPEAUIPropertyKeyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18036C1AC (-_GetQueryMatchesPropStore@CFileSystemPropertyExtractor@@AEAAJPEAPEAUIPropertyKeyStore@@PEAPEAUI.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1803739D4 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x18037AFE4 (-_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18037B860 (-SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?_SetCurrentFilterExtension@CPickerController@@AEAAXPEBG@Z @ 0x18041E238 (-_SetCurrentFilterExtension@CPickerController@@AEAAXPEBG@Z.c)
 *     AllocString @ 0x180459AA8 (AllocString.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180469FB0 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x18047C558 (-IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 *     ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x18047DE00 (-Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x18047E7C0 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 *     ?Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z @ 0x180512B28 (-Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z.c)
 *     ContextMenu_GetCommandStringVerb @ 0x180513824 (ContextMenu_GetCommandStringVerb.c)
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEAAXXZ @ 0x180515178 (-EnsurePiiSafe@PiiSafeShellitemParsingName@@AEAAXXZ.c)
 *     SHExePathFromPid @ 0x18051B168 (SHExePathFromPid.c)
 *     SHMapCmdIDToHelpText @ 0x18051D708 (SHMapCmdIDToHelpText.c)
 *     SHMapCmdIDToVerb @ 0x18051D7A4 (SHMapCmdIDToVerb.c)
 *     EncodeRelativePath @ 0x18051F024 (EncodeRelativePath.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180529EB8 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z @ 0x18052CE58 (-GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z.c)
 *     s_DrawGlyph @ 0x18052F59C (s_DrawGlyph.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x180532854 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     Str_SetPtrW @ 0x1805379B0 (Str_SetPtrW.c)
 *     ResourceStringCoAllocFormatMessageVA @ 0x18053BE44 (ResourceStringCoAllocFormatMessageVA.c)
 *     GetDataObjectFormatNameFromFriendlyName @ 0x180540408 (GetDataObjectFormatNameFromFriendlyName.c)
 *     ?_GetDateLineFormatsByRange@@YAJW4GROUPING_DATE_RANGE@@PEAGH1H@Z @ 0x180545654 (-_GetDateLineFormatsByRange@@YAJW4GROUPING_DATE_RANGE@@PEAGH1H@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x18055345C (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?_GetAt@CAppSyncRepository@@AEAAJPEAUHKEY__@@KPEAUAppStateUnit@@@Z @ 0x180569CE4 (-_GetAt@CAppSyncRepository@@AEAAJPEAUHKEY__@@KPEAUAppStateUnit@@@Z.c)
 *     ?_GetAt@CAppSyncRepository@@AEAAJPEAUHKEY__@@KPEAUAppStateUnit@@PEAW4APP_SYNC_DEH_OPERATION@@PEAU_GUID@@@Z @ 0x180569DEC (-_GetAt@CAppSyncRepository@@AEAAJPEAUHKEY__@@KPEAUAppStateUnit@@PEAW4APP_SYNC_DEH_OPERATION@@PEA.c)
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x18056EF74 (-MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x18056FB68 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 *     ?GetDismissParams@CGridSQMRecorder@@UEAAXPEAUGRID_SQM_DISMISS_PARAMS@@@Z @ 0x180584210 (-GetDismissParams@CGridSQMRecorder@@UEAAXPEAUGRID_SQM_DISMISS_PARAMS@@@Z.c)
 *     ?SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIShellItem@@PEBGPEAUIGridLayout@@W4SearchSQMSelectionMedium@@@Z @ 0x180584500 (-SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIShellItem@@PEBGPEAUIGridLayout@@W4SearchSQMSelect.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  int v3; // r9d
  __int64 v4; // r10
  signed __int64 v5; // r8
  unsigned __int16 v6; // ax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( !a2 )
      return (unsigned int)v3;
  }
  else
  {
    v3 = 0;
    if ( !a2 )
      goto LABEL_12;
    v4 = 2147483646 - a2;
    v5 = a3 - a1;
    do
    {
      if ( !(v4 + a2) )
        break;
      v6 = *(_WORD *)&a1[v5];
      if ( !v6 )
        break;
      *(_WORD *)a1 = v6;
      a1 += 2;
      --a2;
    }
    while ( a2 );
    if ( !a2 )
    {
LABEL_12:
      a1 -= 2;
      v3 = -2147024774;
    }
  }
  *(_WORD *)a1 = 0;
  return (unsigned int)v3;
}
