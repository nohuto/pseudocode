/*
 * XREFs of SHCoInitialize @ 0x1800C827C
 * Callers:
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x18001D4D8 (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18006D50C (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x1800B0BFC (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 *     ?OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800C7060 (-OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ @ 0x1800FAFE8 (-_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ.c)
 *     ??0CAutoComplete@@QEAA@XZ @ 0x18010155C (--0CAutoComplete@@QEAA@XZ.c)
 *     sub_180102280 @ 0x180102280 (sub_180102280.c)
 *     RunFileDlg @ 0x180120980 (RunFileDlg.c)
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x18014AB40 (-_UpdateRecycleBinIcon@@YAXXZ.c)
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1801EFE70 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x1801F0C84 (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1801F3AE0 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180202A8C (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     SHObjectProperties @ 0x180203540 (SHObjectProperties.c)
 *     SHFormatDrive @ 0x180215280 (SHFormatDrive.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x18021EC98 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802335D0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?CheckRunInSeparateThreadProc@@YAKPEAX@Z @ 0x1802436F0 (-CheckRunInSeparateThreadProc@@YAKPEAX@Z.c)
 *     SHGetLocalizedName @ 0x18024D190 (SHGetLocalizedName.c)
 *     SHRemoveLocalizedName @ 0x18024D640 (SHRemoveLocalizedName.c)
 *     SHSetLocalizedName @ 0x18024D6E0 (SHSetLocalizedName.c)
 *     SHBrowseForFolderA @ 0x18025DAD0 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18025DCC0 (SHBrowseForFolderW.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180271990 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     SHEmptyRecycleBinW @ 0x18028F990 (SHEmptyRecycleBinW.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1802A99E0 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1802BEC00 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 *     ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z @ 0x180346050 (-s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x1803461F0 (-s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z @ 0x180346400 (-s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180349EA0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180368E50 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 *     ?_s_CheckWakeStatus@COfflineMachinePage@@CAKPEAX@Z @ 0x1803EC6F0 (-_s_CheckWakeStatus@COfflineMachinePage@@CAKPEAX@Z.c)
 *     ?_s_RemoveComputer@COfflineMachinePage@@CAKPEAX@Z @ 0x1803EC750 (-_s_RemoveComputer@COfflineMachinePage@@CAKPEAX@Z.c)
 *     ?_s_WakeComputer@COfflineMachinePage@@CAKPEAX@Z @ 0x1803EC7A0 (-_s_WakeComputer@COfflineMachinePage@@CAKPEAX@Z.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x1803EE720 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x18040E4C0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x180434B1C (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x180447B70 (-FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z.c)
 *     ?s_WorkThreadProc@CMCJob@@CAKPEAX@Z @ 0x180460B20 (-s_WorkThreadProc@CMCJob@@CAKPEAX@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1804784DC (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 *     SHSetUserPictureBytes @ 0x1804E4630 (SHSetUserPictureBytes.c)
 *     SHUserGetPasswordHint @ 0x1804E47A0 (SHUserGetPasswordHint.c)
 *     SHUserSetPasswordHint @ 0x1804E4850 (SHUserSetPasswordHint.c)
 *     CompareIDsImpl @ 0x1804F0A24 (CompareIDsImpl.c)
 *     ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z @ 0x18050DA60 (-s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT SHCoInitialize()
{
  HRESULT result; // eax

  result = CoInitializeEx(0LL, 6u);
  if ( result == 1 )
    return 0;
  if ( result == -2147417850 )
  {
    result = CoInitializeEx(0LL, 4u);
    if ( result == 1 )
      return 0;
    if ( result == -2147417850 )
      return 1;
  }
  return result;
}
