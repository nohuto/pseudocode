/*
 * XREFs of ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ
 * Callers:
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ
 * Callees:
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 */

void __fastcall CDefView::_ClearDelayedViewInsertedItems(CDefView *this)
{
  int *v1; // rbx
  int v3; // ebx
  LPITEMIDLIST *ItemPtr; // rax

  v1 = (int *)*((_QWORD *)this + 118);
  if ( v1 )
  {
    v3 = *v1;
    while ( --v3 >= 0 )
    {
      ItemPtr = (LPITEMIDLIST *)DSA_GetItemPtr(*((HDSA *)this + 118), v3);
      if ( *((_DWORD *)ItemPtr + 6) )
      {
        if ( *ItemPtr )
        {
          CDefView::s_DSAFreeDelaySelectCB(ItemPtr, 0LL);
          DSA_DeleteItem(*((HDSA *)this + 118), v3);
        }
      }
    }
  }
}
