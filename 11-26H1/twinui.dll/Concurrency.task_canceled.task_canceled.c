/*
 * XREFs of ??0task_canceled@Concurrency@@QEAA@XZ
 * Callers:
 *     ?cancel_current_task@Concurrency@@YAXXZ
 * Callees:
 *     <none>
 */

Concurrency::task_canceled *__fastcall Concurrency::task_canceled::task_canceled(Concurrency::task_canceled *this)
{
  *(_OWORD *)((char *)this + 8) = 0LL;
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
