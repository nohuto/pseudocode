/*
 * XREFs of _Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long_std::function_long___cdecl(bool)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::invoke_::_1_::catch$4 @ 0x1803C2933
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x1801EE168 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1801F0230 (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 */

__int64 __fastcall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long_std::function_long___cdecl_bool___std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::invoke_::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  Concurrency::details::_Task_impl_base *v3; // rbx
  const struct std::exception_ptr *v4; // rax

  v3 = *(Concurrency::details::_Task_impl_base **)(*(_QWORD *)(a2 + 80) + 40LL);
  v4 = (const struct std::exception_ptr *)std::current_exception((_QWORD *)(a2 + 32));
  Concurrency::details::_Task_impl_base::_CancelWithException(v3, v4);
  __ExceptionPtrDestroy((void *)(a2 + 32));
  return 0LL;
}
