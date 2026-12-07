/*
 * XREFs of ??0_ContinuationTaskHandleBase@details@Concurrency@@QEAA@XZ
 * Callers:
 *     ??0?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@_N@details@Concurrency@@@std@@AEBV?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@4@AEBV?$function@$$A6AJ_N@Z@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z
 *     ??0?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@0AEBV?$function@$$A6AXXZ@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z
 * Callees:
 *     ??0_TaskProcHandle@details@Concurrency@@QEAA@XZ
 *     ?use_default@task_continuation_context@Concurrency@@SA?AV12@XZ
 */

// Hidden C++ exception states: #wind=1
Concurrency::details::_ContinuationTaskHandleBase *__fastcall Concurrency::details::_ContinuationTaskHandleBase::_ContinuationTaskHandleBase(
        Concurrency::details::_ContinuationTaskHandleBase *this)
{
  _QWORD *v2; // rcx

  Concurrency::details::_TaskProcHandle::_TaskProcHandle(this);
  *v2 = &Concurrency::details::_ContinuationTaskHandleBase::`vftable';
  v2[1] = 0LL;
  Concurrency::task_continuation_context::use_default((Concurrency::task_continuation_context *)(v2 + 2));
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 9) = 0;
  return this;
}
