/*
 * XREFs of ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall CListViewHost::_IsCollectionGrouped(CListViewHost *this)
{
  BOOL v1; // ebx
  int v2; // eax
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-30h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+50h] [rbp-18h]

  v1 = 0;
  v5 = 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 117) + 24LL))(
         *((_QWORD *)this + 117),
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v5);
  v3 = v5;
  if ( v2 >= 0 && v5 )
  {
    v7 = 0LL;
    v8 = 0;
    v6 = 0LL;
    v1 = (*(int (__fastcall **)(__int64, __int128 *, GUID *, __int64 *))(*(_QWORD *)v5 + 56LL))(
           v5,
           &v7,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v6) >= 0
      && (v8 || !IsEqualGUID(&v7, &PKEY_Null));
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v3 = v5;
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
