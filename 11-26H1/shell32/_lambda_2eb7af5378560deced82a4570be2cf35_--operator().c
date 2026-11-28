/*
 * XREFs of _lambda_2eb7af5378560deced82a4570be2cf35_::operator() @ 0x18044EAF8
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1804520DC (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_2eb7af5378560deced82a4570be2cf35_::operator()(__int64 a1)
{
  __int64 (__fastcall ***v1)(_QWORD, GUID *, int *); // rcx
  __int64 (__fastcall **v2)(_QWORD, GUID *, int *); // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)v6 = 0LL;
  v1 = *(__int64 (__fastcall ****)(_QWORD, GUID *, int *))(*(_QWORD *)a1 + 64LL);
  v2 = *v1;
  *(_QWORD *)v6 = 0LL;
  v3 = (*v2)(v1, &GUID_536e14ed_11f6_02db_49b8_63d48565d0ce, v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v6 + 24LL))(*(_QWORD *)v6, 16LL);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71F,
      (int)"shell\\shell32\\scopedialog.cpp",
      (const char *)(unsigned int)v3);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v6);
  return v4;
}
