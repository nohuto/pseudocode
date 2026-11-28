/*
 * XREFs of ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ @ 0x1801F0284
 * Callers:
 *     Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___ @ 0x1801E405C (Concurrency--task_bool_--then__lambda_4ad9b64675b680e7ce0c253ed5e31955___.c)
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1801E41D0 (Concurrency--task_void_--then__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z @ 0x1801EEA8C (-_CreateOptions@_ThenImplOptions@details@Concurrency@@SA-AU123@AEBVtask_options@3@AEBVtask_conti.c)
 * Callees:
 *     ??0_ContextCallback@details@Concurrency@@QEAA@AEBV012@@Z @ 0x1801E4DF0 (--0_ContextCallback@details@Concurrency@@QEAA@AEBV012@@Z.c)
 */

Concurrency::details::_ContextCallback *__fastcall Concurrency::task_options::get_continuation_context(
        __int64 a1,
        Concurrency::details::_ContextCallback *a2)
{
  __int64 v3; // rbx

  v3 = a1 + 32;
  Concurrency::details::_ContextCallback::_ContextCallback(a2, (void **)(a1 + 32));
  *((_BYTE *)a2 + 8) = *(_BYTE *)(v3 + 8);
  return a2;
}
