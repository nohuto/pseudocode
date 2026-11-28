/*
 * XREFs of ?GetCurrentView@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3310
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180086630 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CExplorerBrowser::GetCurrentView(CExplorerBrowser *this, const struct _GUID *a2, void **a3)
{
  HRESULT (__fastcall ***v3)(CDefView *, const struct _GUID *, void **); // rbx
  HRESULT result; // eax
  HRESULT (__fastcall *v5)(CDefView *, const struct _GUID *, void **); // rdi

  *a3 = 0LL;
  v3 = (HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))*((_QWORD *)this + 33);
  result = -2147467259;
  if ( v3 )
  {
    v5 = **v3;
    if ( v5 == CDefView::QueryInterface )
      return CDefView::QueryInterface(*((CDefView **)this + 33), a2, a3);
    else
      return v5(*((CDefView **)this + 33), a2, a3);
  }
  return result;
}
