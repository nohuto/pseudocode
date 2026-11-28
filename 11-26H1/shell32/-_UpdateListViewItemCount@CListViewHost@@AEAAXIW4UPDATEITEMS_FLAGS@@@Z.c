/*
 * XREFs of ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18006B2D4
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x18006A750 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18006B18C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1800BD880 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1800BDAF0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800FA660 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18048FE9C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180059770 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006B4F4 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     IListView_GetItemCount @ 0x18006B560 (IListView_GetItemCount.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800BE1BC (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x180490724 (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::_UpdateListViewItemCount(__int64 a1, int a2, char a3)
{
  int v6; // r14d
  int ItemCount; // edi
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // r9
  int v11; // eax
  unsigned int *v12; // rsi
  unsigned int v13; // esi
  unsigned int i; // edi
  unsigned int *v15; // rax
  unsigned int v16; // esi
  unsigned int j; // edi
  PVOID ItemPtr; // rax
  __int64 v19; // rcx
  unsigned int ItemCountCached; // [rsp+20h] [rbp-28h] BYREF
  __int64 v21; // [rsp+28h] [rbp-20h] BYREF

  *(_DWORD *)(a1 + 920) = 1;
  v6 = a3 & 1;
  if ( (a3 & 1) != 0 )
    CListViewHost::_StartListViewDoneEvent((CListViewHost *)a1);
  *(_DWORD *)(a1 + 928) = a2;
  ItemCountCached = 0;
  if ( (*(_DWORD *)(a1 + 888) & 0x200) != 0 )
  {
    v19 = *(_QWORD *)(a1 + 1120);
    if ( v19 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &ItemCountCached);
      v12 = *(unsigned int **)(a1 + 176);
      if ( v12 )
      {
        v13 = *v12;
        for ( i = 0; i < v13; ++i )
          CListViewHost::_UpdateGroupUI((CListViewHost *)a1, i, 0);
      }
    }
    else
    {
      v15 = *(unsigned int **)(a1 + 176);
      if ( v15 )
      {
        v16 = *v15;
        for ( j = 0; j < v16; ++j )
        {
          ItemPtr = DSA_GetItemPtr(*(HDSA *)(a1 + 176), j);
          ItemCountCached += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
          CListViewHost::_UpdateGroupUI((CListViewHost *)a1, j, 0);
        }
      }
    }
  }
  else
  {
    ItemCountCached = IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 936));
  }
  ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 912));
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 912) + 128LL))(
    *(_QWORD *)(a1 + 912),
    ItemCountCached,
    v6 ^ 1 | 2u);
  if ( ItemCount != ItemCountCached )
    *(_BYTE *)(a1 + 794) = 1;
  if ( CListViewHost::_IsCollectionGrouped((CListViewHost *)a1) )
  {
    if ( ItemCountCached )
      goto LABEL_9;
  }
  else if ( (a3 & 2) == 0 && ItemCount == ItemCountCached )
  {
    goto LABEL_9;
  }
  v9 = 0LL;
  v21 = 0LL;
  v10 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 152);
  if ( v10 )
  {
    v11 = (**v10)(*(_QWORD *)(a1 + 152), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v21);
    v9 = v21;
    if ( v11 >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 168LL))(
        v21,
        *(unsigned int *)(*(_QWORD *)(a1 + 896) + 60LL));
      v9 = v21;
    }
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
LABEL_9:
  result = *(_QWORD *)(a1 + 896);
  *(_DWORD *)(result + 60) = 0;
  return result;
}
