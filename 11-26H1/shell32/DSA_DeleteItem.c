/*
 * XREFs of DSA_DeleteItem @ 0x180072524
 * Callers:
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800351D0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180036400 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18003E460 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180058AAC (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x18005E250 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180063DB0 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180064030 (-OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z @ 0x180070868 (-Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z.c)
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180073E00 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180077820 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z @ 0x1800A04F0 (-_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV-$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z.c)
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ @ 0x1800BE430 (-_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800C1198 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x1800D0298 (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x1800D7B0C (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18012D3D4 (-_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessa.c)
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z @ 0x18016AF64 (-_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDS.c)
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x18017A454 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 *     ?ResetContent@CRecoveryTable@@QEAAXPEAPEAU_HashTable@@@Z @ 0x18017A4C4 (-ResetContent@CRecoveryTable@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x1801A6EB0 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x1801BD5F0 (-RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z.c)
 *     ?Reset@CACLMulti@@UEAAJXZ @ 0x1801C8170 (-Reset@CACLMulti@@UEAAJXZ.c)
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x1801D5040 (-CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x1801D5870 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180236E84 (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180269B68 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18032DFC0 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z @ 0x18033EC84 (-LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z.c)
 *     ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x18034A59C (-_OnItemMoved@CDefView@@AEAAXXZ.c)
 *     ?_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803FC6B4 (-_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?DeleteValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180439A20 (-DeleteValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?InsertValue@CAggregateMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x18043AA30 (-InsertValue@CAggregateMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180466860 (-Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ @ 0x18046D0BC (-_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z @ 0x18048D984 (-SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x18048FB04 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     ?_RemoveGroup@CListViewHost@@AEAAJH@Z @ 0x1804901A8 (-_RemoveGroup@CListViewHost@@AEAAJH@Z.c)
 * Callees:
 *     _DSA_MaybeShrink @ 0x18007258C (_DSA_MaybeShrink.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 */

BOOL __stdcall DSA_DeleteItem(HDSA hdsa, int i)
{
  int v3; // ecx

  if ( i < 0 )
    return 0;
  v3 = *(_DWORD *)hdsa;
  if ( i >= v3 )
    return 0;
  if ( i < v3 - 1 )
    memmove_0(
      (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5))),
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * (i + 1))),
      (unsigned int)(*((_DWORD *)hdsa + 5) * (v3 - i - 1)));
  --*(_DWORD *)hdsa;
  DSA_MaybeShrink(hdsa);
  return 1;
}
