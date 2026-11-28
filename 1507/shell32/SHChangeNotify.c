/*
 * XREFs of SHChangeNotify @ 0x1800C82D0
 * Callers:
 *     ?SendChangeNotify@AppsFolderManager@@UEAAJPEBG@Z @ 0x180007840 (-SendChangeNotify@AppsFolderManager@@UEAAJPEBG@Z.c)
 *     ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x18002A840 (-ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z.c)
 *     ?UpdateAutoDestItemFolders@@YAXW4CopyEngineAction@@PEAUIShellItem@@1@Z @ 0x18002D2BC (-UpdateAutoDestItemFolders@@YAXW4CopyEngineAction@@PEAUIShellItem@@1@Z.c)
 *     ?SuspendUpdating@CRecycleBinBase@@UEAAJH@Z @ 0x180035780 (-SuspendUpdating@CRecycleBinBase@@UEAAJH@Z.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x18004AD6C (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     IconCacheFlush @ 0x1800BE554 (IconCacheFlush.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800C2334 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?_ApplyPackageListChanges@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@@Z @ 0x180106144 (-_ApplyPackageListChanges@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x18014857C (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1801495B4 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     UpdateRecycleBinIcon @ 0x18014AC1C (UpdateRecycleBinIcon.c)
 *     ?_SendNotifications@CSkyDriveNetworkStatesSSO@@AEAAXW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x180155A2C (-_SendNotifications@CSkyDriveNetworkStatesSSO@@AEAAXW4SKYDRIVE_NETWORK_STATES@@@Z.c)
 *     CreateWriteCloseFile @ 0x1801EB4C0 (CreateWriteCloseFile.c)
 *     SHDeleteFile @ 0x1801EB60C (SHDeleteFile.c)
 *     SHDeleteFilePidl @ 0x1801EB6C8 (SHDeleteFilePidl.c)
 *     SHMoveFile @ 0x1801EB910 (SHMoveFile.c)
 *     Win32RemoveDirectory @ 0x1801EBA40 (Win32RemoveDirectory.c)
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z @ 0x1801F89C0 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801FE7DC (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     SHHelpShortcuts_RunDLL_Common @ 0x18020340C (SHHelpShortcuts_RunDLL_Common.c)
 *     CheckWinIniForAssocs @ 0x18020AC60 (CheckWinIniForAssocs.c)
 *     DeleteItemsInDataObject @ 0x18020B1AC (DeleteItemsInDataObject.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x180210780 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     CreateLinkToPidl @ 0x18024C688 (CreateLinkToPidl.c)
 *     SHCreateLinksEx @ 0x18024CDE0 (SHCreateLinksEx.c)
 *     ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x18024DCB0 (-_NetConnectDisconnectThreadProc@@YAKPEAX@Z.c)
 *     ?_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18024FFB4 (-_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180251D9C (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHUpdateImageW @ 0x180252DD0 (SHUpdateImageW.c)
 *     GenerateUserAssocChangeNotification @ 0x18025901C (GenerateUserAssocChangeNotification.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18025F240 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180281988 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18028A650 (-AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x18028A710 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 *     ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18028AB60 (-DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x18028B830 (-PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     ?PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x18028B8D0 (-PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x180292F60 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x180297B28 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x1802A1B10 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x1802A4150 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x1802B9C58 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802BA780 (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_MakeTempFile@CImageData@@AEAAJPEAG@Z @ 0x1802DF47C (-_MakeTempFile@CImageData@@AEAAJPEAG@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x1802DF724 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803102AC (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180310454 (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x18031C4E4 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 *     ?FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z @ 0x180349400 (-FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z.c)
 *     ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x180349D80 (-SuspendUpdating@CRecycleBinManager@@UEAAJH@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180349EA0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 *     ?_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z @ 0x18034A2E4 (-_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180350830 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Rename@CMountPointRename@@UEAAJPEBG0@Z @ 0x1803524B0 (-Rename@CMountPointRename@@UEAAJPEBG0@Z.c)
 *     ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1803525C0 (-SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180352730 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_6c470511894c5a25ab7593e9015e42b7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180355530 (-Run@-$CTaskWrapper@V_lambda_6c470511894c5a25ab7593e9015e42b7_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18035616C (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x18036019C (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x18036045C (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180368E50 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 *     ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036CC20 (-Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x18036E350 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x180379C30 (-_UndoThread@@YAKPEAX@Z.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x18037F174 (-_Save@CSummaryPage@@AEAAJXZ.c)
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x1803894C0 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_NotifyPinListChange@CTaskbandPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18038A930 (-v_NotifyPinListChange@CTaskbandPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x18039A030 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_NotifyPinListChange@CStartMenuPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18039A680 (-v_NotifyPinListChange@CStartMenuPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1803D9FFC (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x1803E5220 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803E5820 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 *     ?CreateStream@CFSFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x1803F3570 (-CreateStream@CFSFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1803F96C0 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 *     ?_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z @ 0x1804060A0 (-_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z.c)
 *     DataObj_SaveToFile @ 0x180408A7C (DataObj_SaveToFile.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x18040E830 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x18040EA38 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x18040ED88 (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x18040EE4C (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x18040F02C (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180412280 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1804125A0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180413520 (-LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1804146B0 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18041A3DC (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1804241D8 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180424D78 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180425724 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x180427254 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180427978 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x18043FB30 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x180440110 (-IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ.c)
 *     ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180440200 (-SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x180440B14 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x1804598C0 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804639AC (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x180480CCC (-_PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18049BB60 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A0730 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandler@@@Z @ 0x1804A2B40 (-_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandl.c)
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804C13F0 (-BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x1804C34F8 (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x1804D3390 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 *     ?ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804D4054 (-ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804D7E34 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 *     SHSendChangeMenuNotify @ 0x1804EA180 (SHSendChangeMenuNotify.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x18050D474 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x18053E4CC (-_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x18058A490 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x180595304 (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 *     ?UnpinInternetExplorerFromStart@@YAJXZ @ 0x1805953D4 (-UnpinInternetExplorerFromStart@@YAJXZ.c)
 *     ?s_DoPinUnpin@CPinToStartScreen@@CAJPEBGI@Z @ 0x18059CC60 (-s_DoPinUnpin@CPinToStartScreen@@CAJPEBGI@Z.c)
 *     ?FireChangeNotifyOnItem@AppResolverCacheHelpers@@YAXPEBG0J@Z @ 0x1805A1338 (-FireChangeNotifyOnItem@AppResolverCacheHelpers@@YAXPEBG0J@Z.c)
 *     ?_FireChangeNotifyForAppID@CRegistryPackageChangeListenerBase@@CAJPEBGJ@Z @ 0x1805A55A0 (-_FireChangeNotifyForAppID@CRegistryPackageChangeListenerBase@@CAJPEBGJ@Z.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805DA0BC (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805DA464 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1805DA590 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     Printjob_GetPidl @ 0x180019770 (Printjob_GetPidl.c)
 *     sub_180019A2C @ 0x180019A2C (sub_180019A2C.c)
 *     SHSimpleIDListFromFindDataAndFlags @ 0x1800490AC (SHSimpleIDListFromFindDataAndFlags.c)
 *     SHCoInitialize @ 0x1800C827C (SHCoInitialize.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     _SCNGetWindow @ 0x1800C8684 (_SCNGetWindow.c)
 *     ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x1800C9480 (-SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 *     ?_IncrementGlobalAssocChangedCounter@@YAJPEAUHKEY__@@@Z @ 0x1800EFFA0 (-_IncrementGlobalAssocChangedCounter@@YAJPEAUHKEY__@@@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180251D9C (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 */

void __stdcall SHChangeNotify(LONG wEventId, UINT uFlags, LPCVOID dwItem1, LPCVOID dwItem2)
{
  __int64 v7; // r8
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rax
  HWND v9; // rax
  HWND v10; // rsi
  DWORD TickCount; // eax
  void *v12; // rbx
  LPARAM v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r8
  int DataAndFlags; // eax
  int DriveNumberW; // eax
  int v18; // eax
  struct _WIN32_FIND_DATAW *v19; // rax
  UINT v20; // edx
  bool v21; // cf
  int v22; // [rsp+40h] [rbp-C0h]
  DWORD v23; // [rsp+40h] [rbp-C0h]
  const struct _ITEMIDLIST_ABSOLUTE *dwItem1a; // [rsp+48h] [rbp-B8h]
  WCHAR *dwItem1b; // [rsp+48h] [rbp-B8h]
  HRESULT v27; // [rsp+54h] [rbp-ACh]
  DWORD dwProcessId; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v30; // [rsp+68h] [rbp-98h] BYREF
  _BYTE dwResult[10]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v32; // [rsp+7Ah] [rbp-86h]
  struct _WIN32_FIND_DATAW v33; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pwszDst[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  if ( !SCNGetWindow(0LL) )
    return;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(0LL, &Shell32_SHChangeNotify_Notify_Client_Start, (unsigned int)wEventId);
  *(_QWORD *)dwResult = 0LL;
  dwItem1a = 0LL;
  pv = 0LL;
  v30 = 0LL;
  dwProcessId = 0;
  v22 = 0;
  v27 = SHCoInitialize();
  if ( !(_BYTE)uFlags )
  {
    if ( wEventId == 0x40000 )
    {
      FreeSpacePidlToPath((const struct _ITEMIDLIST_ABSOLUTE *)dwItem1, (const struct _ITEMIDLIST_ABSOLUTE *)dwItem2);
      goto LABEL_17;
    }
    v8 = (const struct _ITEMIDLIST_ABSOLUTE *)dwItem2;
    goto LABEL_7;
  }
  switch ( (unsigned __int8)uFlags )
  {
    case 1u:
LABEL_73:
      dwItem1b = 0LL;
      *(_QWORD *)dwResult = 0LL;
      if ( dwItem1 )
      {
        SHAnsiToUnicode((PCSTR)dwItem1, pwszDst, 260);
        dwItem1b = pwszDst;
      }
      if ( dwItem2 )
      {
        if ( v22 )
        {
          v19 = (struct _WIN32_FIND_DATAW *)dwItem2;
        }
        else
        {
          SHAnsiToUnicode((PCSTR)dwItem2, (PWSTR)&v33, 260);
          v19 = &v33;
        }
      }
      else
      {
        v19 = *(struct _WIN32_FIND_DATAW **)dwResult;
      }
      if ( v22 )
      {
        v20 = 7;
      }
      else
      {
        v21 = dwProcessId != 0;
        dwProcessId = -dwProcessId;
        v20 = v21 + 5;
      }
      SHChangeNotify(wEventId, v20, dwItem1b, v19);
      goto LABEL_17;
    case 2u:
LABEL_72:
      dwProcessId = 1;
      goto LABEL_73;
    case 3u:
LABEL_38:
      *(_DWORD *)&dwResult[2] = (_DWORD)dwItem1;
      strcpy(dwResult, "\n");
      dwItem1 = dwResult;
      v8 = 0LL;
      *(_DWORD *)&dwResult[6] = (_DWORD)dwItem2;
      v32 = 0;
LABEL_7:
      dwItem1a = v8;
      goto LABEL_8;
    case 4u:
      v22 = 1;
      goto LABEL_72;
  }
  if ( (unsigned __int8)uFlags != 5 )
  {
    if ( (unsigned __int8)uFlags == 6 )
    {
      if ( !dwItem1 )
        goto LABEL_70;
      if ( (int)sub_180019A2C((__int64)dwItem1, (struct _ITEMIDLIST_ABSOLUTE **)&pv, 0LL) < 0 )
        goto LABEL_17;
      dwItem1 = pv;
      if ( dwItem2 )
      {
        DataAndFlags = sub_180019A2C((__int64)dwItem2, (struct _ITEMIDLIST_ABSOLUTE **)&v30, 0LL);
        goto LABEL_47;
      }
    }
    else
    {
      if ( (unsigned __int8)uFlags != 7 )
        goto LABEL_17;
      if ( !dwItem1 )
        goto LABEL_17;
      pv = Printjob_GetPidl((__int64)dwItem1, (__int64)dwItem2, v7);
      dwItem1 = pv;
      if ( !pv )
        goto LABEL_17;
    }
LABEL_37:
    v8 = 0LL;
    goto LABEL_8;
  }
  if ( wEventId == 0x40000 )
  {
    dwProcessId = 0;
    DriveNumberW = PathGetDriveNumberW((LPCWSTR)dwItem1);
    if ( DriveNumberW == -1 )
      dwItem1 = (LPCVOID)dwProcessId;
    else
      dwItem1 = (LPCVOID)(unsigned int)(1 << DriveNumberW);
    if ( dwItem2 )
    {
      v18 = PathGetDriveNumberW((LPCWSTR)dwItem2);
      if ( v18 != -1 )
        dwItem1 = (LPCVOID)((1 << v18) | (unsigned int)dwItem1);
    }
    if ( !dwItem1 )
      goto LABEL_17;
    goto LABEL_38;
  }
  if ( dwItem1 )
  {
    v23 = 0;
    if ( wEventId > 256 )
    {
      if ( wEventId != 0x20000 && wEventId != 512 && wEventId != 1024 && wEventId != 4096 )
        goto LABEL_35;
    }
    else if ( wEventId != 256 && wEventId != 8 && wEventId != 16 && wEventId != 32 && wEventId != 64 && wEventId != 128 )
    {
      goto LABEL_35;
    }
    v23 = 16;
LABEL_35:
    memset_0(&v33, 0, sizeof(v33));
    v33.dwFileAttributes = v23;
    if ( (int)SHSimpleIDListFromFindDataAndFlags((LPCWSTR)dwItem1, &v33, v14, &pv) < 0 )
      goto LABEL_17;
    dwItem1 = pv;
    if ( !dwItem2 )
      goto LABEL_37;
    memset_0(&v33, 0, sizeof(v33));
    v33.dwFileAttributes = v23;
    DataAndFlags = SHSimpleIDListFromFindDataAndFlags((LPCWSTR)dwItem2, &v33, v15, &v30);
LABEL_47:
    if ( DataAndFlags < 0 )
      goto LABEL_17;
    v8 = (const struct _ITEMIDLIST_ABSOLUTE *)v30;
    goto LABEL_7;
  }
LABEL_70:
  dwItem1 = *(LPCVOID *)dwResult;
  v8 = *(const struct _ITEMIDLIST_ABSOLUTE **)dwResult;
LABEL_8:
  if ( wEventId && ((wEventId & 0x8000000) == 0 && !dwItem1 || (wEventId & 0x20001) != 0 && !v8) )
    goto LABEL_17;
  if ( (wEventId & 0x8000000) != 0 && (int)_IncrementGlobalAssocChangedCounter(HKEY_LOCAL_MACHINE) < 0 )
    _IncrementGlobalAssocChangedCounter(HKEY_CURRENT_USER);
  v9 = (HWND)SCNGetWindow(0LL);
  v10 = v9;
  if ( !v9 )
    goto LABEL_17;
  GetWindowThreadProcessId(v9, &dwProcessId);
  TickCount = GetTickCount();
  v12 = SHChangeNotification_Create(
          0,
          wEventId,
          uFlags,
          (const struct _ITEMIDLIST_ABSOLUTE *)dwItem1,
          dwItem1a,
          dwProcessId,
          TickCount);
  if ( !v12 )
    goto LABEL_17;
  v13 = dwProcessId;
  if ( (uFlags & 0x3000) == 4096 )
  {
    if ( (unsigned int)SendMessageTimeoutW(v10, 0x403u, (WPARAM)v12, dwProcessId, 0x32u, 0x1388u, (PDWORD_PTR)dwResult) )
      goto LABEL_17;
    if ( GetLastError() == 1400 )
      goto LABEL_86;
  }
  if ( !SendNotifyMessageW(v10, 0x403u, (WPARAM)v12, v13) )
LABEL_86:
    SHFreeShared(v12, dwProcessId);
LABEL_17:
  if ( !v27 )
    CoUninitialize();
  CoTaskMemFree(pv);
  CoTaskMemFree(v30);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_SHChangeNotify_Notify_Client_Stop);
}
