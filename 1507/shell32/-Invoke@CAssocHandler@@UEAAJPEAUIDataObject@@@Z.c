/*
 * XREFs of ?Invoke@CAssocHandler@@UEAAJPEAUIDataObject@@@Z @ 0x180255F90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocHandler::Invoke(IUnknown **this, struct IDataObject *a2)
{
  int v3; // esi
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF

  v3 = ((__int64 (__fastcall *)(IUnknown **, struct IDataObject *, IUnknown **))(*this)[9].lpVtbl)(this, a2, &punk);
  if ( v3 >= 0 )
  {
    IUnknown_SetSite(punk, *(this - 1));
    v3 = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[1].AddRef)(punk);
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v3;
}
