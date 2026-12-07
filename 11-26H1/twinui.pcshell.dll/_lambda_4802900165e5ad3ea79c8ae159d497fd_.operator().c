/*
 * XREFs of _lambda_4802900165e5ad3ea79c8ae159d497fd_::operator()
 * Callers:
 *     _lambda_4802900165e5ad3ea79c8ae159d497fd_::_lambda_invoker_cdecl_
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreationThreadDispatcher::RunAsync__lambda_23ed8de751c538c52e77decd9450a944___
 */

void __fastcall lambda_4802900165e5ad3ea79c8ae159d497fd_::operator()(__int64 a1, __int64 a2)
{
  __int64 (__fastcall **v2)(__int64, GUID *, __int64 *); // rax
  volatile int *v3; // rdi
  int v5; // eax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  v2 = *(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2;
  v3 = *(volatile int **)(a2 + 184);
  v8 = 0LL;
  v5 = (*v2)(a2, &GUID_00000000_0000_0000_c000_000000000046, &v8);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      7335LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
      (const char *)(unsigned int)v5,
      v6[0]);
  }
  v6[0] = v8;
  v8 = 0LL;
  v6[1] = a2;
  CreationThreadDispatcher::RunAsync__lambda_23ed8de751c538c52e77decd9450a944___(v3, (__int64)v6);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v8);
}
