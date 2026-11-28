/*
 * XREFs of ??0exception@std@@QEAA@QEBDH@Z @ 0x180115918
 * Callers:
 *     ??0bad_alloc@std@@QEAA@XZ @ 0x1801FE41C (--0bad_alloc@std@@QEAA@XZ.c)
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
