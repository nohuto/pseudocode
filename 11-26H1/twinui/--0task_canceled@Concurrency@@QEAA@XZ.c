/*
 * XREFs of ??0task_canceled@Concurrency@@QEAA@XZ @ 0x1801E5338
 * Callers:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x1801F0208 (-cancel_current_task@Concurrency@@YAXXZ.c)
 * Callees:
 *     <none>
 */

Concurrency::task_canceled *__fastcall Concurrency::task_canceled::task_canceled(Concurrency::task_canceled *this)
{
  *(_OWORD *)((char *)this + 8) = 0LL;
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
