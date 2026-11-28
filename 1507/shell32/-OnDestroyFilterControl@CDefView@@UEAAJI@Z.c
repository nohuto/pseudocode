/*
 * XREFs of ?OnDestroyFilterControl@CDefView@@UEAAJI@Z @ 0x180279560
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OnCancelAsyncFilters@CDefView@@UEAAJI@Z @ 0x1802791F0 (-OnCancelAsyncFilters@CDefView@@UEAAJI@Z.c)
 */

__int64 __fastcall CDefView::OnDestroyFilterControl(IUnknown **this)
{
  IUnknown *v2; // rcx
  IUnknown *v3; // rdi

  CDefView::OnCancelAsyncFilters((CDefView *)this);
  v2 = this[96];
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 96);
  }
  v3 = this[85];
  this[85] = 0LL;
  if ( v3 )
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
  return 0LL;
}
