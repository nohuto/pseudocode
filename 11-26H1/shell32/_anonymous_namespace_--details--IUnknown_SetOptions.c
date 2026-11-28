/*
 * XREFs of _anonymous_namespace_::details::IUnknown_SetOptions @ 0x180312AF0
 * Callers:
 *     _lambda_0551c57716c3527e95c5d6c4c246728f_::operator() @ 0x18030F224 (_lambda_0551c57716c3527e95c5d6c4c246728f_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::details::IUnknown_SetOptions(
        int (__fastcall ***a1)(_QWORD, GUID *, int *),
        unsigned int a2)
{
  int (__fastcall **v3)(_QWORD, GUID *, int *); // rax
  int v4; // eax
  unsigned int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *a1;
  *(_QWORD *)v7 = 0LL;
  if ( (*v3)(a1, &GUID_470141a0_5186_11d2_bbb6_0060977b464c, v7) < 0
    || (v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v7 + 32LL))(*(_QWORD *)v7, a2), v5 = v4, v4 >= 0) )
  {
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B,
      (int)"shell\\shell32\\rundlg.cpp",
      (const char *)(unsigned int)v4);
  }
  wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)v7);
  return v5;
}
