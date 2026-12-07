/*
 * XREFs of ?_TransitionedToStarted@?$_Task_impl@_N@details@Concurrency@@QEAA_NXZ
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke
 *     Concurrency::details::_PPLTaskHandle_bool_Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke
 * Callees:
 *     ??0?$lock_guard@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z
 *     ??1?$lock_guard@Vmutex@std@@@std@@QEAA@XZ
 */

char __fastcall Concurrency::details::_Task_impl<bool>::_TransitionedToStarted(__int64 a1)
{
  char v2; // bl
  std::_Mutex_base *v4; // [rsp+30h] [rbp+8h] BYREF

  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v4, (std::_Mutex_base *)(a1 + 32));
  if ( *(_DWORD *)(a1 + 8) == 2 )
  {
    v2 = 0;
  }
  else
  {
    v2 = 1;
    *(_DWORD *)(a1 + 8) = 1;
  }
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v4);
  return v2;
}
