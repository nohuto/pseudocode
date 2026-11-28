/*
 * XREFs of ??0_System_error@std@@QEAA@AEBV01@@Z @ 0x18021B69C
 * Callers:
 *     ??0system_error@std@@QEAA@AEBV01@@Z @ 0x18021B6DC (--0system_error@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x180111558 (--0exception@std@@QEAA@AEBV01@@Z.c)
 */

std::_System_error *__fastcall std::_System_error::_System_error(
        std::_System_error *this,
        const struct std::_System_error *a2)
{
  std::_System_error *result; // rax

  std::exception::exception(this, a2);
  *(_QWORD *)this = &std::_System_error::`vftable';
  result = this;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  return result;
}
