/*
 * XREFs of ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800CD9D0
 * Callers:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180045C9C (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1801CE304 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x18003E694 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180042B04 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800442AC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x180046420 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180046568 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800CD3FC (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x1800CDB20 (-_SetBusyState@CDefView@@AEAAJH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345@@@details@wil@@QEAA_NXZ @ 0x18021EF5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_612083.c)
 *     ?PreWarmZoneCheckAsync@CDefView@@AEAAXXZ @ 0x180341188 (-PreWarmZoneCheckAsync@CDefView@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_OnCollectionCreated(CDefView *this)
{
  bool v2; // zf
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx

  *((_DWORD *)this + 336) = 0;
  if ( !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 162), 0LL) )
    CDefView::_OnContentsChanged((__int64)this, 0);
  CDefView::_SetBusyState(this, 0);
  GIT_UnregisterProgress(*((_DWORD *)this + 310), &TOID_FolderEnumeration, *((_DWORD *)this + 225));
  v2 = (*((_DWORD *)this + 222) & 0x20000) == 0;
  *((_DWORD *)this + 225) = 0;
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 186);
    *((_DWORD *)this + 241) = 0;
    CDefView::_SetUpMenus(this, v3);
    v4 = *((_QWORD *)this + 162);
    *((_DWORD *)this + 186) = v3;
    *((_DWORD *)this + 280) = 0;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 320LL))(v4);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 162) + 328LL))(*((_QWORD *)this + 162));
    }
    CDefView::_FillDone(this);
    v5 = *((_QWORD *)this + 116);
    if ( v5 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, 48LL, 0LL);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PreWarmStorageLocationInfo_61208345>::GetImpl'::`2'::impl) )
    {
      *((_BYTE *)this + 2098) = 0;
      CDefView::PreWarmZoneCheckAsync(this);
    }
    if ( *((_DWORD *)this + 345) )
    {
      *((_DWORD *)this + 345) = 0;
      CDefView::_CreateNewCollection((__int64)this, 17, 0, 6u);
    }
  }
  return 0LL;
}
