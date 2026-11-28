/*
 * XREFs of ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x18006A750
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18016297C (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x1801DAA70 (-OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180059770 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18006A844 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18006AD48 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18006B18C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x18006B21C (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18006B2D4 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x18006B59C (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    CListViewHost::_AddGroupsToListView(v5, a2);
  }
  else
  {
    CListViewHost::_DisableGroupView(v5);
    CListViewHost::_ClearVisibleItemCache(v5);
    CListViewHost::_UpdateListViewItemCount(v5, a2, a3 != 0 ? 1 : 3);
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
