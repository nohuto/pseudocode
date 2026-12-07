/*
 * XREFs of ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

void __fastcall CListViewHost::_PruneVirtualizedItems(CListViewHost *this)
{
  unsigned int *v1; // rax
  unsigned int v3; // edi
  unsigned int i; // ebx
  unsigned int *ItemPtr; // r14

  v1 = (unsigned int *)*((_QWORD *)this + 20);
  if ( v1 )
  {
    v3 = *v1;
    for ( i = 0; i < v3; ++i )
    {
      ItemPtr = (unsigned int *)DSA_GetItemPtr(*((HDSA *)this + 20), i);
      if ( *(_QWORD *)ItemPtr )
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)ItemPtr + 56LL))(*(_QWORD *)ItemPtr) )
        {
          CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
        }
      }
    }
  }
}
