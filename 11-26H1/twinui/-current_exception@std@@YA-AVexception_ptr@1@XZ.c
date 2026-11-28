/*
 * XREFs of ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1801F0230
 * Callers:
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x180330B10 (-unhandled_exception@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@UIrisCre.c)
 *     __lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()_::_1_::catch$12 @ 0x1803C2308 (__lambda_2fa3e3d11fb97352afa77a4a13bfb543_--operator()_--_1_--catch$12.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::catch$3 @ 0x1803C2795 (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--catch$3.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void_std::function_void___cdecl(void)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::invoke_::_1_::catch$3 @ 0x1803C2821 (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_ea_1803C2821.c)
 *     _Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch$3 @ 0x1803C28AA (_Concurrency--details--_PPLTaskHandle_bool_Concurrency--task_bool_--_InitialTaskHan_ea_1803C28AA.c)
 *     _Concurrency::details::_PPLTaskHandle_long_Concurrency::task_bool_::_ContinuationTaskHandle_bool_long_std::function_long___cdecl(bool)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::invoke_::_1_::catch$4 @ 0x1803C2933 (_Concurrency--details--_PPLTaskHandle_long_Concurrency--task_bool_--_ContinuationTa_ea_1803C2933.c)
 *     __lambda_f85bf1589a8db513f3bc2a6ff90c7a09_::operator()_::_1_::catch$9 @ 0x1803C6D57 (__lambda_f85bf1589a8db513f3bc2a6ff90c7a09_--operator()_--_1_--catch$9.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::current_exception(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  __ExceptionPtrCreate(a1);
  __ExceptionPtrCurrentException(a1);
  return a1;
}
