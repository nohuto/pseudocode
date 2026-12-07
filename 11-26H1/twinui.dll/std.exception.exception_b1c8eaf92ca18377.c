/*
 * XREFs of ??0exception@std@@QEAA@QEBDH@Z
 * Callers:
 *     ??0bad_alloc@std@@QEAA@XZ
 * Callees:
 *     <none>
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const char *const a2)
{
  std::exception *result; // rax

  *(_QWORD *)this = &std::exception::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = a2;
  return result;
}
