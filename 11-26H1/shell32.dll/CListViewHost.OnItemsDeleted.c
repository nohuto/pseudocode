/*
 * XREFs of ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z
 * Callees:
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ
 *     ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ
 *     ?_RemoveGroup@CListViewHost@@AEAAJH@Z
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 *     IListView_GetGroupCount
 *     IListView_GetItemState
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
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 824) + 160LL))(
          *(_QWORD *)(a1 + 824),
          i,
          0xFFFFFFFFLL,
          2LL,
          0);
      }
    }
    v15 = 0;
    v16 = *(_DWORD **)(a1 + 72);
    if ( !v16 || !*v16 )
    {
      goto LABEL_32;
    }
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
  {
    LODWORD(v10) = *v10;
  }
  if ( (_DWORD)v10 == (unsigned int)IListView_GetGroupCount(*(_QWORD *)(a1 + 824))
    && (v11 = *(unsigned int **)(a1 + 88)) != 0LL
    && a3 < *v11
    && (unsigned int)IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 848)) == (_DWORD)v10 - a4 )
  {
    CListViewHost::_SetRedraw(v9, 0);
    v12 = a3 + a4 - 1;
    while ( v12 >= a3 )
    {
      v13 = CListViewHost::_RemoveGroup((HDSA *)v9, v12--);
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
