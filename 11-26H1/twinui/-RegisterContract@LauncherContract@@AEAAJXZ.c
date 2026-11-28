/*
 * XREFs of ?RegisterContract@LauncherContract@@AEAAJXZ @ 0x18008E4B8
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___::Invoke @ 0x18008E460 (CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___--Invoke.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LauncherContract::RegisterContract(LauncherContract *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_DWORD *)this + 18) )
    return 0LL;
  v1 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned __int64, char *))(**((_QWORD **)this + 10) + 24LL))(
         *((_QWORD *)this + 10),
         2LL,
         1LL,
         ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
         (char *)this + 72);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
