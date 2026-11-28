/*
 * XREFs of ?use_default@task_continuation_context@Concurrency@@SA?AV12@XZ @ 0x1801F0C9C
 * Callers:
 *     ??0_ContinuationTaskHandleBase@details@Concurrency@@QEAA@XZ @ 0x1801E4E18 (--0_ContinuationTaskHandleBase@details@Concurrency@@QEAA@XZ.c)
 *     ??0task_options@Concurrency@@QEAA@Vcancellation_token@1@@Z @ 0x1801E537C (--0task_options@Concurrency@@QEAA@Vcancellation_token@1@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1801E543C (--0task_options@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     ??0task_continuation_context@Concurrency@@AEAA@U_Tag@01@@Z @ 0x1801E5354 (--0task_continuation_context@Concurrency@@AEAA@U_Tag@01@@Z.c)
 */

Concurrency::task_continuation_context *__fastcall Concurrency::task_continuation_context::use_default(
        Concurrency::task_continuation_context *a1)
{
  Concurrency::task_continuation_context::task_continuation_context(a1);
  return a1;
}
