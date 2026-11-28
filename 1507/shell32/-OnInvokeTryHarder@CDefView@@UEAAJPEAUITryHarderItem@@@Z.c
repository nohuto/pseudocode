/*
 * XREFs of ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x180279DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x18008101C (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z @ 0x18028229C (-_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z.c)
 */

__int64 __fastcall CDefView::OnInvokeTryHarder(IUnknown **this, IUnknown *a2)
{
  CDefView *v2; // rsi
  unsigned int v5; // ebx

  v2 = (CDefView *)(this - 40);
  CDefView::_CancelTryHarderInvoke((CDefView *)(this - 40));
  IUnknown_Set(this + 87, a2);
  v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))a2->lpVtbl[2].Release)(a2, *(this - 23));
  CDefView::_FireTryHarderScopeSQM(v2, (struct ITryHarderItem *)a2);
  return v5;
}
