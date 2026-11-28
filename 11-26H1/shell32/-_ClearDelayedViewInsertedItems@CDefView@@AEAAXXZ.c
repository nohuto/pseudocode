/*
 * XREFs of ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ @ 0x1800BE430
 * Callers:
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x1800BE0B4 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x18034DF20 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
 */

void __fastcall CDefView::_ClearDelayedViewInsertedItems(CDefView *this)
{
  int *v1; // rbx
  int v3; // ebx
  _DWORD *ItemPtr; // rax

  v1 = (int *)*((_QWORD *)this + 118);
  if ( v1 )
  {
    v3 = *v1;
    while ( --v3 >= 0 )
    {
      ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 118), v3);
      if ( ItemPtr[6] )
      {
        if ( *(_QWORD *)ItemPtr )
        {
          CDefView::s_DSAFreeDelaySelectCB(ItemPtr, 0LL);
          DSA_DeleteItem(*((HDSA *)this + 118), v3);
        }
      }
    }
  }
}
