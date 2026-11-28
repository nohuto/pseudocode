/*
 * XREFs of ??0?$lock_guard@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x1801E4CC0
 * Callers:
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1801EFD34 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 *     ?_TransitionedToStarted@?$_Task_impl@_N@details@Concurrency@@QEAA_NXZ @ 0x1801F0150 (-_TransitionedToStarted@-$_Task_impl@_N@details@Concurrency@@QEAA_NXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1801F0590 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

std::_Mutex_base **__fastcall std::lock_guard<std::mutex>::lock_guard<std::mutex>(
        std::_Mutex_base **a1,
        std::_Mutex_base *a2)
{
  *a1 = a2;
  std::_Mutex_base::lock(a2);
  return a1;
}
