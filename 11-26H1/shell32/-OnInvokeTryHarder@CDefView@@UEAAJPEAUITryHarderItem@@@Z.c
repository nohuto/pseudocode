/*
 * XREFs of ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x1803405F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x18004603C (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::OnInvokeTryHarder(IUnknown **this, IUnknown *a2)
{
  CDefView::_CancelTryHarderInvoke((CDefView *)(this - 43));
  IUnknown_Set(this + 96, a2);
  return ((__int64 (__fastcall *)(IUnknown *, _QWORD))a2->lpVtbl[2].Release)(a2, *(this - 25));
}
