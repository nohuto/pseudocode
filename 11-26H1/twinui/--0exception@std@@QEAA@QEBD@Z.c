/*
 * XREFs of ??0exception@std@@QEAA@QEBD@Z @ 0x1801E5120
 * Callers:
 *     ??0invalid_operation@Concurrency@@QEAA@PEBD@Z @ 0x1801E51D0 (--0invalid_operation@Concurrency@@QEAA@PEBD@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801E5228 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??0overflow_error@std@@QEAA@PEBD@Z @ 0x1801FEA98 (--0overflow_error@std@@QEAA@PEBD@Z.c)
 *     ??0_System_error@std@@IEAA@Verror_code@1@@Z @ 0x18021B5FC (--0_System_error@std@@IEAA@Verror_code@1@@Z.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x180106E26 (_o___std_exception_copy_0.c)
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const char *const a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  return this;
}
