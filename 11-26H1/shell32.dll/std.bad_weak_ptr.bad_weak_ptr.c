/*
 * XREFs of ??0bad_weak_ptr@std@@QEAA@AEBV01@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@std@@QEAA@AEBV01@@Z
 */

std::bad_weak_ptr *__fastcall std::bad_weak_ptr::bad_weak_ptr(
        std::bad_weak_ptr *this,
        const struct std::bad_weak_ptr *a2,
        __int64 a3)
{
  std::exception::exception(this, a2, a3);
  *(_QWORD *)this = &std::bad_weak_ptr::`vftable';
  return this;
}
