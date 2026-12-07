/*
 * XREFs of ?OnInitialEnumerationDone@CDefView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ
 */

__int64 __fastcall CDefView::OnInitialEnumerationDone(CDefView *this)
{
  CDefView *v1; // rbx

  v1 = (CDefView *)((char *)this - 344);
  CDefView::_OnItemCountDone((CDefView *)((char *)this - 344));
  CDefView::_FireEvent(v1, 223, 0LL);
  return 0LL;
}
