/*
 * XREFs of ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1800BDAF0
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
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x18048FB04 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::OnItemsAdded(__int64 a1, unsigned int a2, int a3, int a4, int a5)
{
  unsigned int v7; // r15d
  CListViewHost *v9; // rbx
  _DWORD *v10; // rdi
  unsigned int v11; // ebp
  int inserted; // eax
  char v13; // di
  _DWORD *v14; // rax
  int v15; // r12d
  int i; // r14d
  int v17; // eax
  unsigned int *ItemPtr; // rax
  unsigned int *v19; // r13
  __int64 v20; // rdx
  _BYTE v22[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v23[8]; // [rsp+28h] [rbp-40h] BYREF

  v7 = a2;
  v9 = (CListViewHost *)(a1 - 88);
  BatchPositionChangesHelper::BatchPositionChangesHelper(
    (BatchPositionChangesHelper *)v22,
    (struct IListViewHost *)((a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64)),
    0);
  if ( CListViewHost::_IsCollectionGrouped(v9) && a5 == 2 )
  {
    CListViewHost::_EnableGroupView(v9);
    CListViewHost::_ClearVisibleItemCache(v9);
    v10 = *(_DWORD **)(a1 + 88);
    if ( v10 )
      LODWORD(v10) = *v10;
    if ( (_DWORD)v10 == (unsigned int)IListView_GetGroupCount(*(_QWORD *)(a1 + 824))
      && a3 <= (int)v10
      && (unsigned int)IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 848)) == (_DWORD)v10 + a4 )
    {
      CListViewHost::_SetRedraw(v9, 0);
      v11 = a3 + a4;
      while ( a3 < v11 )
      {
        inserted = CListViewHost::_InsertGroup(v9, v7, a3++);
        if ( inserted < 0 )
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
  }
  else
  {
    CListViewHost::_DisableGroupView(v9);
    v13 = 0;
    v14 = *(_DWORD **)(a1 + 72);
    if ( v14 && *v14 )
    {
      v15 = *(_DWORD *)(a1 + 80) - 1 + *v14;
      if ( a3 <= v15 )
      {
        v13 = 1;
        for ( i = *(_DWORD *)(a1 + 80) - 1 + *v14; ; --i )
        {
          v17 = *(_DWORD *)(a1 + 80);
          if ( a3 > v17 )
            v17 = a3;
          if ( i < v17 )
            break;
          ItemPtr = (unsigned int *)DSA_GetItemPtr(*(HDSA *)(a1 + 72), i - *(_DWORD *)(a1 + 80));
          v19 = ItemPtr;
          if ( i + a4 >= v15 )
          {
            CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
          }
          else
          {
            *(_OWORD *)DSA_GetItemPtr(*(HDSA *)(a1 + 72), i + a4 - *(_DWORD *)(a1 + 80)) = *(_OWORD *)ItemPtr;
            *(_OWORD *)v19 = 0LL;
          }
        }
        v7 = a2;
      }
      CListViewHost::_PruneVirtualizedItems(v9);
    }
    CListViewHost::_UpdateListViewItemCount((__int64)v9, v7, v13 | 2);
  }
  CListViewHost::_SyncSelectionIndices(v9);
  if ( v23[0] )
  {
    LOBYTE(v20) = v22[0];
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23[0] + 48LL))(v23[0], v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
  return 0LL;
}
