/*
 * XREFs of ?IsXAMLView@CDUIViewFrame@@UEAAHXZ @ 0x18044B9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::IsXAMLView(CDUIViewFrame *this)
{
  unsigned int v1; // ebx
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v5 = 0LL;
  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 14);
  if ( v2 )
  {
    v3 = *v2;
    v5 = 0LL;
    if ( (*v3)(v2, &GUID_488d0377_9109_4dc1_ba9c_46fbd7a0c9dd, &v5) >= 0 )
      v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v5);
  return v1;
}
