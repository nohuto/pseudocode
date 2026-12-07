/*
 * XREFs of ??1?$lock_guard@Vmutex@std@@@std@@QEAA@XZ
 * Callers:
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z
 *     ?_TransitionedToStarted@?$_Task_impl@_N@details@Concurrency@@QEAA_NXZ
 *     _Concurrency::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor$0
 *     _Concurrency::details::_CancellationTokenState::_RegisterCallback_::_1_::dtor$0
 *     _Concurrency::details::_Task_impl_bool_::_CancelAndRunContinuations_::_1_::dtor$0
 * Callees:
 *     <none>
 */

int __fastcall std::lock_guard<std::mutex>::~lock_guard<std::mutex>(_Mtx_t *a1)
{
  return _Mtx_unlock(*a1);
}
