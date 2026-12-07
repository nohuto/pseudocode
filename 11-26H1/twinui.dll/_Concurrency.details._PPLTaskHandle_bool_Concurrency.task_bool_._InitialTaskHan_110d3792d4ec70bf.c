/*
 * XREFs of _Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch$3
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ
 */

__int64 __fastcall Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  void **v3; // rbx
  const struct std::exception_ptr *v4; // rax

  v3 = *(void ***)(*(_QWORD *)(a2 + 64) + 8LL);
  v4 = (const struct std::exception_ptr *)std::current_exception((_QWORD *)(a2 + 32));
  Concurrency::details::_Task_impl_base::_CancelWithException(v3, v4);
  __ExceptionPtrDestroy(a2 + 32);
  return 0LL;
}
