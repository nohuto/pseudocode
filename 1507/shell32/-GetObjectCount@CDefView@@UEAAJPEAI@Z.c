/*
 * XREFs of ?GetObjectCount@CDefView@@UEAAJPEAI@Z @ 0x180276820
 * Callers:
 *     <none>
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BB898 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 */

__int64 __fastcall CDefView::GetObjectCount(CDefView *this, unsigned int *a2)
{
  *a2 = IListControl_GetItemCount(*((_QWORD *)this + 148), 0LL);
  return 0LL;
}
