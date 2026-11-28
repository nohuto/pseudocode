/*
 * XREFs of ?UpdateObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@0PEAI@Z @ 0x180345A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::UpdateObject(
        CDefView *this,
        struct _ITEMID_CHILD *a2,
        struct _ITEMID_CHILD *a3,
        unsigned int *a4)
{
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  *a4 = -1;
  v10 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 161);
  if ( v7 )
  {
    v8 = (**v7)(v7, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v10);
    if ( v8 >= 0 )
      (*(void (__fastcall **)(__int64, struct _ITEMID_CHILD *, struct _ITEMID_CHILD *, unsigned int *))(*(_QWORD *)v10 + 72LL))(
        v10,
        a2,
        a3,
        a4);
  }
  else
  {
    v8 = -2147467259;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
  return (unsigned int)v8;
}
