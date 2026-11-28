/*
 * XREFs of ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x180046CFC
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x180046910 (-Destroy@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180046D70 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     DSA_DeleteAllItems @ 0x180071FCC (DSA_DeleteAllItems.c)
 */

void __fastcall CSelectionManager::ClearSelection(CSelectionManager *this)
{
  __int64 v1; // rdi
  int i; // ebx
  void *v4; // rcx
  struct _DSA *v5; // rcx

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
  {
    for ( i = 0; i < *(_DWORD *)v1; ++i )
    {
      v4 = 0LL;
      if ( i >= 0 )
        v4 = (void *)(*(_QWORD *)(v1 + 8) + (unsigned int)(*(_DWORD *)(v1 + 20) * i));
      if ( !CListViewHost::s_ClearViewItemEntry(v4, 0LL) )
        break;
    }
  }
  v5 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v5 )
    DSA_DeleteAllItems(v5);
}
