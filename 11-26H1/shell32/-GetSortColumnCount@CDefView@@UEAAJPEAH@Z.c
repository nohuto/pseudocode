/*
 * XREFs of ?GetSortColumnCount@CDefView@@UEAAJPEAH@Z @ 0x18033D410
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetSortColumnCount(CDefView *this, int *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147467261;
  if ( a2 )
  {
    *a2 = 0;
    v5 = 0LL;
    v3 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 172) + 80LL))(
           *((_QWORD *)this + 172),
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v5);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, a2);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v5);
  }
  return (unsigned int)v3;
}
