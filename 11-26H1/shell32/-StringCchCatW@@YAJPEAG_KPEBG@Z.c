/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180020800 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x18002872C (-_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 *     ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z @ 0x18002AA6C (-_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x18002AC18 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 *     EncodeRelativePath @ 0x18002B01C (EncodeRelativePath.c)
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x18002B2F4 (-_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x180048D3C (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18008BFB0 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C2C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18008C71C (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x1800A8644 (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 *     EncodeCommonRelativePath @ 0x1800E6538 (EncodeCommonRelativePath.c)
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800EC380 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x1800F7480 (-_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18012BB4C (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x18014F150 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?_UnlockAllDrives@CCDBurn@@CAXXZ @ 0x18014F694 (-_UnlockAllDrives@CCDBurn@@CAXXZ.c)
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x18014F794 (-_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z.c)
 *     GetTypeInfoFromLibId @ 0x18015AAF8 (GetTypeInfoFromLibId.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x1801791F0 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18017CE10 (-GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ @ 0x1801BD8FC (-_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ.c)
 *     ?_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z @ 0x1801C069C (-_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z.c)
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x1801C1634 (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180229DF0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ @ 0x18024DC20 (-SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x18027CB84 (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z @ 0x180293C80 (-_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x1802BC9C8 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     GetCombinedSHIPCParam @ 0x1802D1C64 (GetCombinedSHIPCParam.c)
 *     GetEncodedSHIPCPropertiesParam @ 0x1802D1D4C (GetEncodedSHIPCPropertiesParam.c)
 *     ?_InitActCtxForCplModule@@YAPEAXPEBG@Z @ 0x1802EE1FC (-_InitActCtxForCplModule@@YAPEAXPEBG@Z.c)
 *     Control_RunDLLW @ 0x1802EEBA0 (Control_RunDLLW.c)
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803107A0 (-Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180313E00 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     SHSetUserPicturePath @ 0x18035DC70 (SHSetUserPicturePath.c)
 *     ?DriveAttribsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18035F200 (-DriveAttribsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?LaunchSettingsStorageUsageForDrive@@YAJPEBG@Z @ 0x1803607C8 (-LaunchSettingsStorageUsageForDrive@@YAJPEBG@Z.c)
 *     ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180398F80 (-_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ @ 0x1803CB97C (-_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ.c)
 *     ?_SetAttributePromptText@CFilePropSheetPage@@AEAAHPEAUHWND__@@PEAH@Z @ 0x1803DBA20 (-_SetAttributePromptText@CFilePropSheetPage@@AEAAHPEAUHWND__@@PEAH@Z.c)
 *     ?GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803E8B80 (-GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     OpenStoreQueryByExtension @ 0x1803F0C24 (OpenStoreQueryByExtension.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x180411278 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?GetCannonicalName@CPropertyUI@@UEAAJAEBU_GUID@@KPEAGK@Z @ 0x180413F70 (-GetCannonicalName@CPropertyUI@@UEAAJAEBU_GUID@@KPEAGK@Z.c)
 *     ?_SetCacheName@CLocalCopyHelper@@IEAAJXZ @ 0x18041C4A8 (-_SetCacheName@CLocalCopyHelper@@IEAAJXZ.c)
 *     ?_GetRegistryPathForLocation@CDUIViewFrame@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEBGPEAGI@Z @ 0x18044BE78 (-_GetRegistryPathForLocation@CDUIViewFrame@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEBGPEAGI@Z.c)
 *     ?AppendStatus@@YAHPEAGIH@Z @ 0x180462CB0 (-AppendStatus@@YAHPEAGIH@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1804690AC (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x18046B774 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1804991F0 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z @ 0x180499B7C (-_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804C5580 (-IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetWininetError@@YAHKHPEAGK@Z @ 0x1804CE9DC (-GetWininetError@@YAHKHPEAGK@Z.c)
 *     ?DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804DD2B0 (-DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?EnumGroups@@YAPEAUHDDEDATA__@@PEAUHSZ__@@@Z @ 0x1804DDD40 (-EnumGroups@@YAPEAUHDDEDATA__@@PEAUHSZ__@@@Z.c)
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x1804DDFCC (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x1804DECB8 (-GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLi.c)
 *     ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x1804DFC58 (-_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z.c)
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1804EF674 (-_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804F8C54 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?GetRegLocation@@YAJPEAGKPEBG1@Z @ 0x18050DD50 (-GetRegLocation@@YAJPEAGKPEBG1@Z.c)
 *     ?GetWallpaperDirName@@YAHPEAGH@Z @ 0x18050DE48 (-GetWallpaperDirName@@YAHPEAGH@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x180510834 (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x18051A9A0 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z @ 0x180534B7C (-SHGetPictureFromDataFileForUser@@YAJPEBGPEAPEAEPEAK@Z.c)
 *     SHCreateDataFileForUser @ 0x1805359C0 (SHCreateDataFileForUser.c)
 *     SHDeleteDataFileForUser @ 0x180535DBC (SHDeleteDataFileForUser.c)
 *     ?GetDisplayNameOf@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18053EC30 (-GetDisplayNameOf@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z @ 0x1805411A4 (-_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z.c)
 *     CreatePerUserExtensionIdentifier @ 0x18054B050 (CreatePerUserExtensionIdentifier.c)
 *     CreatePerUserProtocolIdentifier @ 0x18054B19C (CreatePerUserProtocolIdentifier.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x18055C888 (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 *     ?GetMenubandInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x18056470C (-GetMenubandInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     ?DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z @ 0x180581A9C (-DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z.c)
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x18059D538 (-BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z.c)
 *     ?RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1805A0EE0 (-RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z @ 0x1805A3A98 (-GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x1805A63D4 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?GetDestListFileName@@YAJPEBGPEAGI@Z @ 0x1805B4498 (-GetDestListFileName@@YAJPEBGPEAGI@Z.c)
 *     ?_EnumProgIDActions@CFTEnumAssocInfo@@IEAAJPEAGK@Z @ 0x1805BB728 (-_EnumProgIDActions@CFTEnumAssocInfo@@IEAAJPEAGK@Z.c)
 *     ?Delete@CFTAssocInfo@@UEAAJK@Z @ 0x1805BBAB0 (-Delete@CFTAssocInfo@@UEAAJK@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x1805BC9D0 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?_InitSetRoot@CRegSupportBuf@@MEAAHPEBG0@Z @ 0x1805BE190 (-_InitSetRoot@CRegSupportBuf@@MEAAHPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 v3; // r10
  __int64 v4; // r9
  unsigned __int16 *v5; // rax
  __int64 v6; // r11
  unsigned __int16 *v7; // rdx
  unsigned __int16 *v8; // rcx
  __int64 result; // rax

  v3 = 2147483646LL;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    return 2147942487LL;
  v4 = a2;
  v5 = a1;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  if ( !v4 )
    return 2147942487LL;
  v6 = v4;
  v7 = &a1[a2 - v4];
  do
  {
    if ( !v3 )
      break;
    if ( !*a3 )
      break;
    *v7++ = *a3++;
    --v3;
    --v6;
  }
  while ( v6 );
  v8 = v7 - 1;
  if ( v6 )
    v8 = v7;
  *v8 = 0;
  result = 2147942522LL;
  if ( v6 )
    return 0LL;
  return result;
}
