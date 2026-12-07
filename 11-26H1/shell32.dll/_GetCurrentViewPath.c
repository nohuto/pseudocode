/*
 * XREFs of ?_GetCurrentViewPath@@YAJPEAUIUnknown@@PEAGI@Z
 * Callers:
 *     ?Invoke@CMultiItemsDefaultCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?OnVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@PEBD@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetCurrentViewPath(struct IUnknown *a1, unsigned __int16 *a2)
{
  HRESULT v3; // ebx
  void *v5; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-20h] BYREF

  ppvOut = 0LL;
  v3 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    v3 = IUnknown_QueryService(
           (IUnknown *)ppvOut,
           &IID_IShellFolderViewCB,
           &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
           &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, __int64, __int64, unsigned __int16 *))(*(_QWORD *)v5 + 24LL))(
             v5,
             33LL,
             260LL,
             a2);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v5);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  return (unsigned int)v3;
}
