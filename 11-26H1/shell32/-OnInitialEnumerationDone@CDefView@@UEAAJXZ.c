/*
 * XREFs of ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x1801CE2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E984 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1801CE304 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::OnInitialEnumerationDone(CDefView *this)
{
  CDefView *v1; // rbx

  v1 = (CDefView *)((char *)this - 344);
  CDefView::_OnItemCountDone((CDefView *)((char *)this - 344));
  CDefView::_FireEvent(v1, 223, 0LL);
  return 0LL;
}
