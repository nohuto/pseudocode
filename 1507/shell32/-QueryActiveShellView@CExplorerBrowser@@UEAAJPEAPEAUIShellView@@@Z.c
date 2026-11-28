/*
 * XREFs of ?QueryActiveShellView@CExplorerBrowser@@UEAAJPEAPEAUIShellView@@@Z @ 0x1800F6180
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180086630 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CExplorerBrowser::QueryActiveShellView(CExplorerBrowser *this, struct IShellView **a2)
{
  HRESULT (__fastcall ***v2)(CDefView *, const struct _GUID *, void **); // rbx
  HRESULT result; // eax
  HRESULT (__fastcall *v4)(CDefView *, const struct _GUID *, void **); // rsi

  *a2 = 0LL;
  v2 = (HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))*((_QWORD *)this + 35);
  result = -2147467259;
  if ( v2 )
  {
    v4 = **v2;
    if ( v4 == CDefView::QueryInterface )
      return CDefView::QueryInterface(
               *((CDefView **)this + 35),
               &GUID_000214e3_0000_0000_c000_000000000046,
               (void **)a2);
    else
      return v4(*((CDefView **)this + 35), &GUID_000214e3_0000_0000_c000_000000000046, (void **)a2);
  }
  return result;
}
