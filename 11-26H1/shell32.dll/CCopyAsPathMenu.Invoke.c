/*
 * XREFs of ?Invoke@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCopyAsPathMenu::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int v4; // ebx
  __int64 v5; // r8
  struct IDataObject *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v4 = -2147024809;
  if ( a2 )
  {
    v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, struct IDataObject **))a2->lpVtbl->BindToHandler)(
           a2,
           a3,
           &BHID_DataObject,
           &GUID_0000010e_0000_0000_c000_000000000046,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = CCopyAsPathMenu::_Invoke(this - 4, v7, v5);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  return (unsigned int)v4;
}
