/*
 * XREFs of ?GetSelectedCount@CDefView@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z
 */

__int64 __fastcall CDefView::GetSelectedCount(CDefView *this, unsigned int *a2)
{
  *a2 = IListControl_GetItemCount(*((struct IUnknownVtbl **)this + 159), 1LL);
  return 0LL;
}
