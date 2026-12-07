/*
 * XREFs of ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 * Callers:
 *     ??0task_options@Concurrency@@QEAA@Vcancellation_token@1@@Z
 *     ??1_CancellationTokenState@details@Concurrency@@UEAA@XZ
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ
 *     ??1cancellation_token@Concurrency@@QEAA@XZ
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___
 *     Concurrency::task_bool_::task_bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___
 *     Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Concurrency::details::_RefCounter::_Release(Concurrency::details::_RefCounter *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    (*(void (__fastcall **)(Concurrency::details::_RefCounter *))(*(_QWORD *)this + 8LL))(this);
  }
  return v1;
}
