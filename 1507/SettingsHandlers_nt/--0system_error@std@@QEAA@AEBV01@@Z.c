/*
 * XREFs of ??0system_error@std@@QEAA@AEBV01@@Z @ 0x18020C8B8
 * Callers:
 *     ??0failure@ios_base@std@@QEAA@AEBV012@@Z @ 0x18020C728 (--0failure@ios_base@std@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x1801101BC (--0logic_error@std@@QEAA@AEBV01@@Z.c)
 */

std::system_error *__fastcall std::system_error::system_error(
        std::system_error *this,
        const struct std::system_error *a2)
{
  std::system_error *result; // rax

  std::logic_error::logic_error(this, a2);
  *(_QWORD *)this = &std::logic_error::`vftable';
  result = this;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  return result;
}
