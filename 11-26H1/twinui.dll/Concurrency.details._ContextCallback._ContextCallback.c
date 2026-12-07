/*
 * XREFs of ??0_ContextCallback@details@Concurrency@@QEAA@AEBV012@@Z
 * Callers:
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ
 * Callees:
 *     <none>
 */

Concurrency::details::_ContextCallback *__fastcall Concurrency::details::_ContextCallback::_ContextCallback(
        Concurrency::details::_ContextCallback *this,
        const struct Concurrency::details::_ContextCallback *a2)
{
  Concurrency::details::_ContextCallback::_Assign((__int64)this, *(_QWORD *)a2);
  return this;
}
