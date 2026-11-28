/*
 * XREFs of ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x18033D160
 * Callers:
 *     <none>
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180046568 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B6370 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180160D64 (-_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 */

HRESULT __fastcall CDefView::GetSelection(CDefView *this, int a2, struct IShellItemArray **a3)
{
  CDefView *v4; // rdi

  *a3 = 0LL;
  v4 = (CDefView *)((char *)this - 8);
  if ( !a2 || (unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 161), 1LL) )
    return CDefView::_GetItems(v4, 1, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)a3);
  else
    return CDefView::_GetFolder(v4, a3);
}
