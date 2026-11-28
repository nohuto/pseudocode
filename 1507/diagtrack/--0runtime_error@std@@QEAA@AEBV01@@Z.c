/*
 * XREFs of ??0runtime_error@std@@QEAA@AEBV01@@Z @ 0x18008D118
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@@QEAA@AEBV0@@Z_0 @ 0x1800DD9CE (--0exception@@QEAA@AEBV0@@Z_0.c)
 */

std::runtime_error *__fastcall std::runtime_error::runtime_error(
        std::runtime_error *this,
        const struct std::runtime_error *a2)
{
  exception::exception(this, a2);
  *(_QWORD *)this = &std::runtime_error::`vftable';
  return this;
}
