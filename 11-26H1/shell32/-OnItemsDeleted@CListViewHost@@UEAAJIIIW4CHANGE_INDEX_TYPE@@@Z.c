/*
 * XREFs of ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1800BD880
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x18048CF30 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180046D70 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180059770 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18006AD48 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18006B18C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x18006B21C (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18006B2D4 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006B4F4 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x18006B59C (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x1800BDD00 (-_PruneVirtualizedItems@CListViewHost@@AEAAXXZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800BDF48 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800BE498 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800BE784 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1801E3BF0 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     IListView_GetGroupCount @ 0x180238C08 (IListView_GetGroupCount.c)
 *     ?_RemoveGroup@CListViewHost@@AEAAJH@Z @ 0x1804901A8 (-_RemoveGroup@CListViewHost@@AEAAJH@Z.c)
 *     IListView_GetItemState @ 0x180545988 (IListView_GetItemState.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::OnItemsDeleted(__int64 a1, unsigned int a2, unsigned int a3, int a4, int a5)
{
  unsigned int v7; // r13d
  CListViewHost *v9; // rbx
  _DWORD *v10; // rsi
  unsigned int *v11; // rax
  unsigned int v12; // edi
  int v13; // eax
  unsigned int i; // esi
  char v15; // r15
  _DWORD *v16; // rax
  signed int v17; // esi
  signed int v18; // r12d
  signed int v19; // r13d
  unsigned int *ItemPtr; // r14
  __int64 v21; // rdx
  char v23[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v24[8]; // [rsp+38h] [rbp-40h] BYREF

  v7 = a2;
  v9 = (CListViewHost *)(a1 - 88);
  BatchPositionChangesHelper::BatchPositionChangesHelper(
    (BatchPositionChangesHelper *)v23,
    (struct IListViewHost *)((a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64)),
    0);
  if ( !CListViewHost::_IsCollectionGrouped(v9) || a5 != 2 )
  {
    CListViewHost::_DisableGroupView(v9);
    for ( i = a3; (int)i < a4; ++i )
    {
      if ( (unsigned int)IListView_GetItemState(*(_QWORD *)(a1 + 824), i) )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 824) + 160LL))(
          *(_QWORD *)(a1 + 824),
          i,
          0xFFFFFFFFLL,
          2LL,
          0);
    }
    v15 = 0;
    v16 = *(_DWORD **)(a1 + 72);
    if ( !v16 || !*v16 )
      goto LABEL_32;
    v17 = *(_DWORD *)(a1 + 80);
    v18 = v17 + *v16 - 1;
    if ( (int)a3 <= v18 )
    {
      v15 = 1;
      if ( (int)a3 > v17 )
      {
        v17 = a3;
        goto LABEL_25;
      }
      if ( v17 <= v18 )
      {
LABEL_25:
        v19 = a3 + a4;
        do
        {
          ItemPtr = (unsigned int *)DSA_GetItemPtr(*(HDSA *)(a1 + 72), v17 - *(_DWORD *)(a1 + 80));
          if ( v17 >= v19 && v17 - a4 >= *(_DWORD *)(a1 + 80) )
          {
            *(_OWORD *)DSA_GetItemPtr(*(HDSA *)(a1 + 72), v17 - *(_DWORD *)(a1 + 80) - a4) = *(_OWORD *)ItemPtr;
            *(_OWORD *)ItemPtr = 0LL;
          }
          CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
          ++v17;
        }
        while ( v17 <= v18 );
        v7 = a2;
      }
    }
    CListViewHost::_PruneVirtualizedItems(v9);
LABEL_32:
    CListViewHost::_UpdateListViewItemCount((__int64)v9, v7, v15 | 2);
    goto LABEL_33;
  }
  CListViewHost::_EnableGroupView(v9);
  CListViewHost::_ClearVisibleItemCache(v9);
  v10 = *(_DWORD **)(a1 + 88);
  if ( v10 )
    LODWORD(v10) = *v10;
  if ( (_DWORD)v10 == (unsigned int)IListView_GetGroupCount(*(_QWORD *)(a1 + 824))
    && (v11 = *(unsigned int **)(a1 + 88)) != 0LL
    && a3 < *v11
    && (unsigned int)IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 848)) == (_DWORD)v10 - a4 )
  {
    CListViewHost::_SetRedraw(v9, 0);
    v12 = a3 + a4 - 1;
    while ( v12 >= a3 )
    {
      v13 = CListViewHost::_RemoveGroup(v9, v12--);
      if ( v13 < 0 )
      {
        CListViewHost::_ClearGroupsFromListView(v9);
        break;
      }
    }
    CListViewHost::_UpdateListViewItemCount((__int64)v9, v7, 3);
    CListViewHost::_SetRedraw(v9, 1);
  }
  else
  {
    CListViewHost::_AddGroupsToListView((struct IItemCollection **)v9, v7);
  }
LABEL_33:
  CListViewHost::_SyncSelectionIndices(v9);
  if ( v24[0] )
  {
    LOBYTE(v21) = v23[0];
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v24[0] + 48LL))(v24[0], v21);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
  return 0LL;
}
