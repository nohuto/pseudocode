/*
 * XREFs of DSA_DeleteItem @ 0x1800ADD10
 * Callers:
 *     ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z @ 0x180035050 (-_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV-$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180060EBC (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800662C0 (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18007663C (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180078604 (-_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessa.c)
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z @ 0x180078D08 (-Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800790B0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x180080E3C (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180081810 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x180085328 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x1800947E0 (-CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180094880 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x1800949F0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180095DC0 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x1800A54F8 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x1800B8150 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x1800C54B8 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ?Flush@CLocalInterruptSource@@UEAAJXZ @ 0x1800CC120 (-Flush@CLocalInterruptSource@@UEAAJXZ.c)
 *     ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x1800D17F8 (-PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?Reset@CACLMulti@@UEAAJXZ @ 0x180103D80 (-Reset@CACLMulti@@UEAAJXZ.c)
 *     ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180114370 (-OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ @ 0x18012BD20 (-_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18012D2B0 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x1801387B0 (-RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x180244C64 (-ResetContent@CIconCache@@QEAAXXZ.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x18025295C (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x180269940 (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 *     ?LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z @ 0x180278430 (-LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z.c)
 *     ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x18028754C (-_OnItemMoved@CDefView@@AEAAXXZ.c)
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x1802B17E0 (-Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18033EE58 (-_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ @ 0x180355D2C (-_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18035616C (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18041C280 (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z @ 0x18041E470 (-SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x180420BA8 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     ?_RemoveGroup@CListViewHost@@AEAAJH@Z @ 0x180421D90 (-_RemoveGroup@CListViewHost@@AEAAJH@Z.c)
 *     ?QueueItemsComplete@CCollectionLock@@QEAAJAEBU_GUID@@K@Z @ 0x180429DCC (-QueueItemsComplete@CCollectionLock@@QEAAJAEBU_GUID@@K@Z.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ @ 0x18046057C (-_RemoveDuplicates@CMCEnumJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ @ 0x18046067C (-_RemoveDuplicates@CMCSearchJob@@AEAAJXZ.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z @ 0x180462A50 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z.c)
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x18046CFFC (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x18046DF60 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 *     ?RemoveWindowFromZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z @ 0x1804BCC00 (-RemoveWindowFromZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DeleteValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18050C090 (-DeleteValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?InsertValue@CAggregateMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x18050C540 (-InsertValue@CAggregateMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18051B670 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall DSA_DeleteItem(HDSA hdsa, int i)
{
  int v3; // r8d
  unsigned int v4; // ecx
  unsigned int v5; // edi
  HANDLE ProcessHeap; // r10
  void *v8; // r8
  unsigned __int128 v9; // rax
  LPVOID v10; // rax

  if ( i < 0 )
    return 0;
  v3 = *(_DWORD *)hdsa;
  if ( i >= *(_DWORD *)hdsa )
    return 0;
  if ( i < v3 - 1 )
    memmove(
      (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5))),
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * (i + 1))),
      (unsigned int)(*((_DWORD *)hdsa + 5) * (v3 - i - 1)));
  v4 = *((_DWORD *)hdsa + 6);
  v5 = v4 * ((v4 + --*(_DWORD *)hdsa - 1) / v4);
  if ( (v5 & 0x80000000) == 0 && v5 < *((_DWORD *)hdsa + 4) )
  {
    ProcessHeap = GetProcessHeap();
    v8 = (void *)*((_QWORD *)hdsa + 1);
    v9 = *((unsigned int *)hdsa + 5) * (unsigned __int128)v5;
    if ( is_mul_ok(*((unsigned int *)hdsa + 5), v5) )
    {
      if ( v8 )
        v10 = HeapReAlloc(ProcessHeap, DWORD2(v9), v8, *((unsigned int *)hdsa + 5) * (unsigned __int64)v5);
      else
        v10 = HeapAlloc(ProcessHeap, DWORD2(v9), *((unsigned int *)hdsa + 5) * (unsigned __int64)v5);
      if ( v10 )
        *((_QWORD *)hdsa + 1) = v10;
    }
    *((_DWORD *)hdsa + 4) = v5;
  }
  return 1;
}
