/*
 * XREFs of ??0invalid_operation@Concurrency@@QEAA@PEBD@Z
 * Callers:
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z
 */

Concurrency::invalid_operation *__fastcall Concurrency::invalid_operation::invalid_operation(
        Concurrency::invalid_operation *this,
        const char *a2)
{
  std::exception::exception(this, "This function cannot be called on a default constructed task");
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
