/*
 * XREFs of _lambda_0ba1c02f6b0903730efd852999c4f3ee_::operator() @ 0x180266F30
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ba1c02f6b0903730efd852999c4f3ee__&_::Run @ 0x18026BAE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0ba1c02f6b0903730efd852999c4f3ee__-_--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_0ba1c02f6b0903730efd852999c4f3ee_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  int v6[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a1;
  *(_OWORD *)v6 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v2 + 56LL))(v2, 10LL, v6);
  if ( v3 < 0 )
  {
    v4 = 2633LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1[1] + 64LL))(a1[1], v6);
  if ( v3 < 0 )
  {
    v4 = 2634LL;
    goto LABEL_3;
  }
  return 0LL;
}
