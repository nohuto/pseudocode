/*
 * XREFs of ??0_ContextCallback@details@Concurrency@@QEAA@AEBV012@@Z @ 0x1801E4DF0
 * Callers:
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ @ 0x1801F0284 (-get_continuation_context@task_options@Concurrency@@QEBA-AVtask_continuation_context@2@XZ.c)
 * Callees:
 *     <none>
 */

Concurrency::details::_ContextCallback *__fastcall Concurrency::details::_ContextCallback::_ContextCallback(
        Concurrency::details::_ContextCallback *this,
        void **a2)
{
  Concurrency::details::_ContextCallback::_Assign(this, *a2);
  return this;
}
