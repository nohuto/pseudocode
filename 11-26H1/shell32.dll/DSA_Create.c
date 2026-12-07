/*
 * XREFs of DSA_Create
 * Callers:
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z
 *     ?_AddCopyHook@CDefView@@AEAAXXZ
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z
 *     ?_DSAFromComCatCache@@YAJPEBEKPEAPEAU_DSA@@@Z
 *     ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z
 *     ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z
 *     ?Create@?$CDSA_Base@U_tagpropertykey@@@@QEAAHH@Z
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z
 *     ?GetCount@CWindowPropStore@@UEAAJPEAK@Z
 *     ?Init@CSelectionManager@@QEAAJXZ
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ
 *     ?Initialize@CBrowserProgressAggregator@@UEAAJPEAUHWND__@@IPEAUIUnknown@@@Z
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z
 *     ?Initialize@CIconCache@@QEAAJXZ
 *     ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ
 *     ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 *     ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z
 *     ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z
 *     ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV?$CDSA@UITEM_IMAGE_RESULT@@@@PEBV?$CDSA@UITEM_ENTRY@@@@PEAVCThumbnailLookupTable@@@Z
 *     ?s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs
 *     DSA_Clone
 *     Printer_AddPrinterPropPages
 *     SHOpenPropSheetW
 * Callees:
 *     <none>
 */

HDSA __stdcall DSA_Create(int cbItem, int cItemGrow)
{
  struct _DSA *v2; // r8
  HANDLE ProcessHeap; // rax
  struct _DSA *v6; // rax
  struct _DSA *v7; // rcx
  int v8; // eax

  v2 = 0LL;
  if ( cbItem > 0 )
  {
    ProcessHeap = GetProcessHeap();
    v6 = (struct _DSA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
    v7 = v6;
    if ( v6 )
    {
      v2 = v6;
      *((_DWORD *)v6 + 5) = cbItem;
      if ( (int)(0x7FFFFFFFu / cbItem) < cItemGrow )
      {
        cItemGrow = 0x7FFFFFFFu / cbItem;
      }
      v8 = 1;
      if ( cItemGrow > 1 )
      {
        v8 = cItemGrow;
      }
      *((_DWORD *)v7 + 6) = v8;
    }
    else
    {
      return 0LL;
    }
  }
  return v2;
}
