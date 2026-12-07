/*
 * XREFs of DSA_InsertItem
 * Callers:
 *     ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z
 *     ?_AddCopyHook@CDefView@@AEAAXXZ
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_AddFileExtsForKey@CBurnAudioCDExtension@@AEAAXPEBG@Z
 *     ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z
 *     ?_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z
 *     ?_DSAFromComCatCache@@YAJPEBEKPEAPEAU_DSA@@@Z
 *     ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z
 *     ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@PEAIH@Z
 *     ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?_LoadCPLModuleAndAdd@@YAPEAUCPLMODULE@@PEAUControlData@@PEBG@Z
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z
 *     ?_OnTileInterrupted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ
 *     ?AddHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z
 *     ?AddItem@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z
 *     ?InsertValue@CAggregateMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z
 *     ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ
 *     ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z
 *     ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z
 *     ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV?$CDSA@UITEM_IMAGE_RESULT@@@@PEBV?$CDSA@UITEM_ENTRY@@@@PEAVCThumbnailLookupTable@@@Z
 *     ?s_PropEnumProcEx@CWindowPropStore@@CAHPEAUHWND__@@PEAGPEAX_K@Z
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 * Callees:
 *     __security_check_cookie
 *     memmove_0
 */

int __stdcall DSA_InsertItem(HDSA hdsa, int i, const void *pitem)
{
  int v4; // esi
  int v6; // eax
  signed int v7; // edi
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned __int64 v10; // rbp
  void *v11; // r14
  HANDLE ProcessHeap; // r10
  unsigned __int128 v13; // rax
  LPVOID v14; // rax
  int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // edi
  unsigned int v18; // ecx

  v4 = i;
  if ( i < 0 )
  {
    return -1;
  }
  v6 = *(_DWORD *)hdsa;
  if ( i > *(_DWORD *)hdsa )
  {
    v4 = *(_DWORD *)hdsa;
  }
  v7 = v6 + 1;
  if ( v6 + 1 < 0 )
  {
    return -1;
  }
  v8 = *((_DWORD *)hdsa + 4);
  if ( v7 > v8 )
  {
    v9 = *((_DWORD *)hdsa + 6) + v8;
    if ( v7 <= v9 )
    {
      v7 = v9;
    }
    if ( v7 <= 0 )
    {
      return -1;
    }
    v10 = *((unsigned int *)hdsa + 5);
    if ( v7 >= 0x7FFFFFFF / (unsigned int)v10 )
    {
      return -1;
    }
    v11 = (void *)*((_QWORD *)hdsa + 1);
    ProcessHeap = GetProcessHeap();
    v13 = v10 * (unsigned __int128)(unsigned __int64)v7;
    if ( is_mul_ok(v10, v7)
      && (!v11
        ? (v14 = HeapAlloc(ProcessHeap, DWORD2(v13), v10 * v7))
        : (v14 = HeapReAlloc(ProcessHeap, DWORD2(v13), v11, v10 * v7)),
          v14) )
    {
      *((_QWORD *)hdsa + 1) = v14;
      v15 = 1;
      v16 = *((_DWORD *)hdsa + 6);
      *((_DWORD *)hdsa + 4) = v7;
      v17 = (unsigned int)v7 >> 2;
      if ( v16 <= v17 )
      {
        v16 = v17;
      }
      *((_DWORD *)hdsa + 6) = v16;
    }
    else
    {
      v15 = 0;
    }
    if ( !v15 )
    {
      return -1;
    }
  }
  if ( v4 < *(_DWORD *)hdsa )
  {
    memmove_0(
      (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * (v4 + 1))),
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(v4 * *((_DWORD *)hdsa + 5))),
      (unsigned int)(*((_DWORD *)hdsa + 5) * (*(_DWORD *)hdsa - v4)));
  }
  v18 = *((_DWORD *)hdsa + 5);
  ++*(_DWORD *)hdsa;
  memmove_0((void *)(*((_QWORD *)hdsa + 1) + v4 * v18), pitem, v18);
  return v4;
}
