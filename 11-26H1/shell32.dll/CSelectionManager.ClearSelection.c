/*
 * XREFs of ?ClearSelection@CSelectionManager@@QEAAXXZ
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z
 *     DSA_DeleteAllItems
 */

void __fastcall CSelectionManager::ClearSelection(CSelectionManager *this)
{
  __int64 v1; // rdi
  int i; // ebx
  unsigned int *v4; // rcx
  struct _DSA *v5; // rcx

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
  {
    for ( i = 0; i < *(_DWORD *)v1; ++i )
    {
      v4 = 0LL;
      if ( i >= 0 )
      {
        v4 = (unsigned int *)(*(_QWORD *)(v1 + 8) + (unsigned int)(*(_DWORD *)(v1 + 20) * i));
      }
      if ( !(unsigned int)CListViewHost::s_ClearViewItemEntry(v4, 0LL) )
      {
        break;
      }
    }
  }
  v5 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v5 )
  {
    DSA_DeleteAllItems(v5);
  }
}
