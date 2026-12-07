/*
 * XREFs of ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z
 * Callees:
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::OnCollectionChanged(__int64 a1, unsigned int a2, int a3)
{
  CListViewHost *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v12[6]; // [rsp+28h] [rbp-30h] BYREF

  v5 = (CListViewHost *)(a1 - 88);
  v6 = a1 + 48;
  v7 = v6 & -(__int64)(v5 != 0LL);
  v8 = 0LL;
  v12[0] = 0LL;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v6 & -(__int64)(v5 != 0LL));
    v8 = v7;
    v12[0] = v7;
    LOBYTE(v9) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 40LL))(v7, v9);
  }
  if ( CListViewHost::_IsCollectionGrouped(v5) )
  {
    CListViewHost::_EnableGroupView(v5);
    CListViewHost::_ClearVisibleItemCache(v5);
    CListViewHost::_AddGroupsToListView((struct IItemCollection **)v5, a2);
  }
  else
  {
    CListViewHost::_DisableGroupView(v5);
    CListViewHost::_ClearVisibleItemCache(v5);
    CListViewHost::_UpdateListViewItemCount((__int64)v5, a2, a3 != 0 ? 1 : 3);
  }
  CListViewHost::_OnCollectionChanged(v5);
  if ( v8 )
  {
    LOBYTE(v10) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 48LL))(v8, v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return 0LL;
}
