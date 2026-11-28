/*
 * XREFs of DPA_InsertPtr @ 0x1800A5B10
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x1800028CC (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18000D3F8 (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 *     SHGetCorrectOwnerSid @ 0x180017220 (SHGetCorrectOwnerSid.c)
 *     sub_180018828 @ 0x180018828 (sub_180018828.c)
 *     ?AddAce@CAceList@@QEAAJPEAVCAce@@@Z @ 0x180034514 (-AddAce@CAceList@@QEAAJPEAVCAce@@@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180034BDC (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180070A58 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180079EF8 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180094880 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?s_InitStringList@CAppResolverExclusionFilter@@CAJPEAUHKEY__@@PEBGPEAV?$CDPALocalMem@G@@@Z @ 0x1800ACAAC (-s_InitStringList@CAppResolverExclusionFilter@@CAJPEAUHKEY__@@PEBGPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_AddEvent@CCollapsingClient@@AEAAJPEAVCNotifyEvent@@H@Z @ 0x1800CB28C (-_AddEvent@CCollapsingClient@@AEAAJPEAVCNotifyEvent@@H@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800CE810 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CF460 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800D7860 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800F1C40 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z @ 0x1800F5020 (-Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x180100708 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1801009F0 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x18010250C (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?EnumPackages@CRegistryPackageList@@QEAAJPEBG00@Z @ 0x180105F60 (-EnumPackages@CRegistryPackageList@@QEAAJPEBG00@Z.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x18010A344 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x180111EF4 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18011227C (-_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x18011BDEC (-CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z.c)
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18011C360 (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x18011D21C (-_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?_AddModule@@YAHPEAUCPLMODULE@@@Z @ 0x18011D844 (-_AddModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x18011DDE4 (-CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18012D2B0 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x180136278 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@@Z @ 0x18013E840 (-_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV-$CSimpleArra.c)
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x18013F1F8 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801470F0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z @ 0x18014834C (-_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x180148930 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x18014D1DC (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     SHRegisterDarwinLink @ 0x180151E70 (SHRegisterDarwinLink.c)
 *     ?_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z @ 0x1801F4910 (-_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x1802209AC (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     ?_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z @ 0x18022EEC8 (-_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x1802621B8 (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x18026BD30 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z @ 0x1802827F0 (-_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV-$CDPARelease@UIChildId.c)
 *     ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z @ 0x18028C110 (-_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x1802926B0 (-_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@.c)
 *     ?SortedInsertPtr@?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z @ 0x1802A7518 (-SortedInsertPtr@-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z.c)
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z @ 0x1802BD8FC (-Clone@CShellUrl@@QEAAJPEAV1@@Z.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1802BF2C0 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x1802BF644 (-_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z.c)
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802C2420 (-GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1802C4A74 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x1802C7298 (-_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1802D24A8 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z @ 0x1802D3C90 (-Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?AddCondition@CTaskConditionCombiner@@UEAAJPEAUITaskCondition@@@Z @ 0x1802E0B30 (-AddCondition@CTaskConditionCombiner@@UEAAJPEAUITaskCondition@@@Z.c)
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x18030BA84 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x18034C154 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x18035C588 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 *     ?_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x180390018 (-_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z.c)
 *     ?s_SyncEnumItems@CPublishedItemsFolder@@CAKPEAX@Z @ 0x1803944C0 (-s_SyncEnumItems@CPublishedItemsFolder@@CAKPEAX@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180395A38 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x180395FB0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x1803966B0 (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x18039EEE8 (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18040A358 (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x18040F1B0 (-_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z.c)
 *     ?GetSingleQueueItem@CCollectionLock@@QEAAJAEBU_GUID@@P6AHPEAVCQueueItem@@1@ZPEAKPEAPEAV3@@Z @ 0x1804295A8 (-GetSingleQueueItem@CCollectionLock@@QEAAJAEBU_GUID@@P6AHPEAVCQueueItem@@1@ZPEAKPEAPEAV3@@Z.c)
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x18043E4D8 (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ.c)
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x1804406AC (-_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBGKU_FILETIME@@@Z @ 0x180441CC8 (-_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x180477A3C (-_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThrea.c)
 *     ?_LoadPositionBlob@CViewState@@AEAAXKPEAUIStream@@@Z @ 0x18047F088 (-_LoadPositionBlob@CViewState@@AEAAXKPEAUIStream@@@Z.c)
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x1804A2564 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 *     ?AddMonitorEntry@CModifiedState@@QEAAJPEBGPEBUtagRECT@@@Z @ 0x1804B4108 (-AddMonitorEntry@CModifiedState@@QEAAJPEBGPEBUtagRECT@@@Z.c)
 *     ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z @ 0x1804B5740 (-_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x1804C5F14 (-_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x1804C7A48 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804C93F0 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z @ 0x1804F7AA4 (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPE.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x180500F38 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x18050693C (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x180506E4C (-InitURLSearchHooks@@YAXXZ.c)
 *     ?PostItem@CTaskLock@@UEAAJPEAUIQueueItem2@@@Z @ 0x180510950 (-PostItem@CTaskLock@@UEAAJPEAUIQueueItem2@@@Z.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x1805123B4 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?Attach@CXmlPropMapCleaner@@QEAAXPEAUXMLPROP_ITEM@@@Z @ 0x18051CE14 (-Attach@CXmlPropMapCleaner@@QEAAXPEAUXMLPROP_ITEM@@@Z.c)
 *     ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z @ 0x18051FCD0 (-AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z.c)
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x180520340 (-SetComments@CXmlElement@@QEAAJPEAV1@@Z.c)
 *     ?InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18052BB30 (-InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z @ 0x180530D3C (-_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180530DA0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18053D2D0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18053DE30 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x18053E950 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x18053EF70 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 *     ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x18054D484 (-_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     DPA_Merge @ 0x180559980 (DPA_Merge.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180586BF4 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAAJPEAU_ITEMIDLI.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x180587104 (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x1805875CC (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 *     ?_QueueUpdateItem@CRegistryPackageChangeListenerBase@@CAJPEBGII_N1AEAV?$CDPANewMem@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@@@@Z @ 0x1805A592C (-_QueueUpdateItem@CRegistryPackageChangeListenerBase@@CAJPEBGII_N1AEAV-$CDPANewMem@UAppStateUpda.c)
 * Callees:
 *     <none>
 */

int __stdcall DPA_InsertPtr(HDPA hdpa, int i, void *p)
{
  int v4; // edi
  unsigned int v6; // eax
  unsigned int v7; // ecx
  int v8; // eax
  int result; // eax
  int v10; // r8d
  unsigned int v11; // eax
  int v12; // ebp
  void *v13; // rcx
  int v14; // ebp
  void *v15; // r8
  SIZE_T v16; // rax
  LPVOID v17; // rax
  int v18; // eax

  v4 = i;
  if ( !hdpa || i < 0 )
    return -1;
  v6 = *(_DWORD *)hdpa;
  if ( i > *(_DWORD *)hdpa )
    v4 = *(_DWORD *)hdpa;
  v7 = v6 + 1;
  if ( v6 + 1 < v6 )
    return -1;
  v8 = *((_DWORD *)hdpa + 6);
  if ( v8 < 0 )
    return -1;
  if ( v7 > v8 && (int)v7 > v8 )
  {
    v10 = *((_DWORD *)hdpa + 7);
    v11 = v7 + v10 - 1;
    if ( v11 < v7 || v11 > 0x7FFFFFFF )
      return -1;
    v12 = v10 == 8 ? (int)v11 / 8 : (int)v11 / v10;
    v13 = (void *)*((_QWORD *)hdpa + 2);
    v14 = v10 * v12;
    v15 = (void *)*((_QWORD *)hdpa + 1);
    v16 = 8LL * v14;
    if ( !is_mul_ok(8uLL, v14) )
      return -1;
    v17 = v15 ? HeapReAlloc(v13, 8u, v15, v16) : HeapAlloc(v13, 8u, v16);
    if ( !v17 )
      return -1;
    *((_QWORD *)hdpa + 1) = v17;
    v18 = *((_DWORD *)hdpa + 7);
    *((_DWORD *)hdpa + 6) = v14;
    if ( v18 < 256 )
      *((_DWORD *)hdpa + 7) = 2 * v18;
  }
  if ( v4 < *(_DWORD *)hdpa )
    memmove(
      (void *)(*((_QWORD *)hdpa + 1) + 8LL * (v4 + 1)),
      (const void *)(*((_QWORD *)hdpa + 1) + 8LL * v4),
      8LL * (*(_DWORD *)hdpa - v4));
  result = v4;
  *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8LL * v4) = p;
  ++*(_DWORD *)hdpa;
  return result;
}
