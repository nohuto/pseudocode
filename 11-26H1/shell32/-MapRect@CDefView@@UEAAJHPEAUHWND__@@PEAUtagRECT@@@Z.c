/*
 * XREFs of ?MapRect@CDefView@@UEAAJHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18033ED70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::MapRect(CDefView *this, unsigned int a2, HWND a3, struct tagRECT *a4)
{
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 127);
  if ( v7 )
  {
    v8 = (**v7)(v7, &GUID_dee61571_6f83_4a7b_b8c0_ca2ca6f76bf8, &v10);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, HWND, struct tagRECT *))(*(_QWORD *)v10 + 40LL))(v10, a2, a3, a4);
  }
  else
  {
    v8 = -2147467259;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
  return (unsigned int)v8;
}
