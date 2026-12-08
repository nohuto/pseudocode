/*
 * XREFs of ?GetObjectCount@CDefView@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z
 */

__int64 __fastcall CDefView::GetObjectCount(CDefView *this, unsigned int *a2)
{
  *a2 = IListControl_GetItemCount(*((struct IUnknownVtbl **)this + 159), 0LL);
  return 0LL;
}
