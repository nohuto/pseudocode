/*
 * XREFs of ?GetSelectedCount@CDefView@@UEAAJPEAI@Z @ 0x18033D0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180046568 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 */

__int64 __fastcall CDefView::GetSelectedCount(CDefView *this, unsigned int *a2)
{
  *a2 = IListControl_GetItemCount(*((_QWORD *)this + 159), 1LL);
  return 0LL;
}
