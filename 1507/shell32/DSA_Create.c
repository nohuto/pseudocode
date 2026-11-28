/*
 * XREFs of DSA_Create @ 0x1800390C0
 * Callers:
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x18001AC48 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z @ 0x180034E74 (-_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV-$CDSA@URecycleBinEntry@@@@PEAPEAG@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x180039988 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18003C760 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x18003D654 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x180040E6C (-Initialize@CIconCache@@QEAAJXZ.c)
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ @ 0x180041668 (-Initialize@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x180060DA0 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800662C0 (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x180072444 (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x180077378 (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x180077EA4 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z @ 0x180078DC8 (-Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z.c)
 *     ?Initialize@CBrowserProgressAggregator@@UEAAJPEAUHWND__@@IPEAUIUnknown@@@Z @ 0x180079490 (-Initialize@CBrowserProgressAggregator@@UEAAJPEAUHWND__@@IPEAUIUnknown@@@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18007A0CC (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x180086E38 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x18008BE00 (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x1800949F0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x180095C68 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800BB17C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x1800BC254 (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x1800C53F0 (-_Validate@CChangeRouterProxy@@AEAAJXZ.c)
 *     ?Initialize@CLocalInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x1800CC930 (-Initialize@CLocalInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x1800D17F8 (-PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x1800EEE38 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800F7364 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180103C40 (-Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ @ 0x180104350 (-_CreateAlternateData@CACLHistory@@IEAAXXZ.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x18010791C (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1801089E4 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x18010993C (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x18010A9A8 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z.c)
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z @ 0x18010AB5C (-Create@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z.c)
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z @ 0x18010B85C (-_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z.c)
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x18010BC44 (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18010D068 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180114370 (-OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x18011D21C (-_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x18011D8C8 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?Initialize@IconLayout@@QEAAJXZ @ 0x1801371E0 (-Initialize@IconLayout@@QEAAJXZ.c)
 *     ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x1801387B0 (-RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z.c)
 *     ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@@Z @ 0x18013E840 (-_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV-$CSimpleArra.c)
 *     ?_Initialize@CAppResolverCacheBuilder@@AEAAJPEAVCAppResolverCacheManager@@H@Z @ 0x1801414BC (-_Initialize@CAppResolverCacheBuilder@@AEAAJPEAVCAppResolverCacheManager@@H@Z.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1801456E8 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?Init@CSelectionManager@@QEAAJXZ @ 0x18014FBEC (-Init@CSelectionManager@@QEAAJXZ.c)
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z @ 0x1801F6488 (-_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z.c)
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z @ 0x1801F6E70 (-_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z.c)
 *     Printer_AddPrinterPropPages @ 0x180201790 (Printer_AddPrinterPropPages.c)
 *     ?Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@@PEAUIShellFolder@@@Z @ 0x1802216F0 (-Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@.c)
 *     ?_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z @ 0x1802239E4 (-_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x180223D88 (-_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV-$CDSA@UtagENUMTYPE_MER.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x180261818 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     ?s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z @ 0x18026A0AC (-s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z.c)
 *     ?_AddCopyHook@CDefView@@AEAAXXZ @ 0x18027D50C (-_AddCopyHook@CDefView@@AEAAXXZ.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180280704 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_DSAFromComCatCache@@YAJPEBEKPEAPEAU_DSA@@@Z @ 0x180290420 (-_DSAFromComCatCache@@YAJPEBEKPEAPEAU_DSA@@@Z.c)
 *     ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z @ 0x1802904BC (-_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z.c)
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x180291068 (-_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x180291480 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     SHOpenPropSheetW @ 0x18029B860 (SHOpenPropSheetW.c)
 *     ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z @ 0x18029BE28 (-_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1802AE9E0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x1802AEE2C (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV?$CDSA@UITEM_IMAGE_RESULT@@@@PEBV?$CDSA@UITEM_ENTRY@@@@PEAVCThumbnailLookupTable@@@Z @ 0x1802B0478 (-s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV-$CDSA@UITEM_IMAGE_RESULT@@@@PEBV-$CDSA@UITEM.c)
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x1802B13C0 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 *     ?_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ @ 0x1802B3098 (-_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ.c)
 *     ?Initialize@CItemStore@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802CB8F0 (-Initialize@CItemStore@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x18032D634 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 *     ?Create@?$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z @ 0x180354D2C (-Create@-$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z.c)
 *     ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x180355998 (-_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18036F450 (-Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z @ 0x1803700F0 (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x18038C4F8 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z @ 0x18038CBBC (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x18038E2B4 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z @ 0x1803DEE64 (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z.c)
 *     ?AddResource@CFSItemResourcesEnum@@QEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x1804118E8 (-AddResource@CFSItemResourcesEnum@@QEAAJPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804237F0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1804253B8 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180427BA0 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180433F28 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x180460044 (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 *     ?_GetMatches@CMCSearchJob@@AEAAJXZ @ 0x1804601D0 (-_GetMatches@CMCSearchJob@@AEAAJXZ.c)
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x180460C10 (-v_DoWork@CMCEnumJob@@UEAAXXZ.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x180487260 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x18049C8EC (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x1804BCAF0 (-InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z.c)
 *     ?Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAAJQEAPEAUIContextMenu@@I@Z @ 0x1804EBBAC (-Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAAJQEAPEAUIContextMenu@@I@Z.c)
 *     DSA_Clone @ 0x180559D70 (DSA_Clone.c)
 * Callees:
 *     <none>
 */

HDSA __stdcall DSA_Create(int cbItem, int cItemGrow)
{
  struct _DSA *v2; // r8
  HANDLE ProcessHeap; // rax
  struct _DSA *v6; // rax
  int v7; // eax

  v2 = 0LL;
  if ( cbItem > 0 )
  {
    ProcessHeap = GetProcessHeap();
    v6 = (struct _DSA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
    v2 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 5) = cbItem;
      if ( 0x7FFFFFFF / cbItem < cItemGrow )
        cItemGrow = 0x7FFFFFFF / cbItem;
      v7 = 1;
      if ( cItemGrow > 1 )
        v7 = cItemGrow;
      *((_DWORD *)v2 + 6) = v7;
    }
  }
  return v2;
}
