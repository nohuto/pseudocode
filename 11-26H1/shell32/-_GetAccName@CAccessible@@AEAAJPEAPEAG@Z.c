/*
 * XREFs of ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x180562164
 * Callers:
 *     ?get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1805636E0 (-get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180563CA0 (-get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x18038BCBC (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180563F30 (-get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAccessible::_GetAccName(CAccessible *this, unsigned __int16 **a2)
{
  int accParent; // ebx
  VARIANTARG v5; // [rsp+20h] [rbp-50h] BYREF
  __int64 v6; // [rsp+40h] [rbp-30h] BYREF
  struct IDispatch *v7; // [rsp+48h] [rbp-28h] BYREF
  VARIANTARG v8; // [rsp+50h] [rbp-20h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  accParent = CAccessible::get_accParent(this, &v7);
  if ( !accParent )
  {
    v6 = 0LL;
    accParent = ((__int64 (__fastcall *)(struct IDispatch *, GUID *, __int64 *))v7->lpVtbl->QueryInterface)(
                  v7,
                  &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                  &v6);
    if ( accParent >= 0 )
    {
      memset(&v8, 0, sizeof(v8));
      v8.vt = 0;
      accParent = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v6 + 144LL))(v6, &v8);
      if ( accParent >= 0 )
      {
        v5 = v8;
        accParent = (*(__int64 (__fastcall **)(__int64, VARIANTARG *, unsigned __int16 **))(*(_QWORD *)v6 + 80LL))(
                      v6,
                      &v5,
                      a2);
      }
      ATL::CComVariant::Clear(&v8);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  return (unsigned int)accParent;
}
