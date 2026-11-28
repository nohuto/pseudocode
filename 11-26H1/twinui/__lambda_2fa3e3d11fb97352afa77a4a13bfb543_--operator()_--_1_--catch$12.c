/*
 * XREFs of __lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()_::_1_::catch$12 @ 0x1803C2308
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x1801EE168 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1801F0230 (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 */

__int64 __fastcall _lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()_::_1_::catch_12(__int64 a1, __int64 a2)
{
  Concurrency::details::_Task_impl_base *v3; // rbx
  const struct std::exception_ptr *v4; // rax

  v3 = *(Concurrency::details::_Task_impl_base **)(a2 + 32);
  v4 = (const struct std::exception_ptr *)std::current_exception((_QWORD *)(a2 + 48));
  Concurrency::details::_Task_impl_base::_CancelWithException(v3, v4);
  __ExceptionPtrDestroy((void *)(a2 + 48));
  return 0LL;
}
