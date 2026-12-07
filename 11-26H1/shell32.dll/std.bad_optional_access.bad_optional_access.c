/*
 * XREFs of ??0bad_optional_access@std@@QEAA@AEBV01@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@std@@QEAA@AEBV01@@Z
 */

std::bad_optional_access *__fastcall std::bad_optional_access::bad_optional_access(
        std::bad_optional_access *this,
        const struct std::bad_optional_access *a2,
        __int64 a3)
{
  std::exception::exception(this, a2, a3);
  *(_QWORD *)this = &std::bad_optional_access::`vftable';
  return this;
}
