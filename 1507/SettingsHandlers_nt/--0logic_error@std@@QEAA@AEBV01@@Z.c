/*
 * XREFs of ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x1801101BC
 * Callers:
 *     ??0invalid_argument@std@@QEAA@AEBV01@@Z @ 0x180110124 (--0invalid_argument@std@@QEAA@AEBV01@@Z.c)
 *     ??0system_error@std@@QEAA@AEBV01@@Z @ 0x18020C8B8 (--0system_error@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??0exception@@QEAA@AEBV0@@Z_0 @ 0x18000D4BC (--0exception@@QEAA@AEBV0@@Z_0.c)
 */

std::logic_error *__fastcall std::logic_error::logic_error(std::logic_error *this, const struct std::logic_error *a2)
{
  exception::exception(this, a2);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
