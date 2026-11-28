/*
 * XREFs of ??0invalid_operation@Concurrency@@QEAA@PEBD@Z @ 0x1801E51D0
 * Callers:
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1801EF8F0 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x1801E5120 (--0exception@std@@QEAA@QEBD@Z.c)
 */

Concurrency::invalid_operation *__fastcall Concurrency::invalid_operation::invalid_operation(
        Concurrency::invalid_operation *this,
        const char *a2)
{
  std::exception::exception(this, "This function cannot be called on a default constructed task");
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
