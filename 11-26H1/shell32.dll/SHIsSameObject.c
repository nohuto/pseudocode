/*
 * XREFs of ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 * Callers:
 *     ?_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z
 *     ?_CacheSubActiveBand@CMenuSite@@IEAAXPEAUIUnknown@@@Z
 *     ?_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z
 *     ?_OnAnimationTerminatedFocusReceived@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z
 *     ?HostControlHasFocus@CLinguisticAlternativeGenerator@@UEAAJPEAH@Z
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 *     ?SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@@@Z
 *     ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z
 *     ?SetSubMenu@CMenuDeskBar@@UEAAJPEAUIMenuPopup@@H@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall SHIsSameObject(struct IUnknown *a1, struct IUnknown *a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  if ( !a1 || !a2 )
  {
    return 0LL;
  }
  if ( a1 == a2 )
  {
    return 1LL;
  }
  lpVtbl = a1->lpVtbl;
  v7 = 0LL;
  v6 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_00000000_0000_0000_c000_000000000046,
         &v7) < 0 )
  {
    return 0LL;
  }
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_00000000_0000_0000_c000_000000000046,
         &v6);
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v4 >= 0 && v7 == v6;
}
