/*
 * XREFs of ??0bad_cast@std@@QEAA@XZ
 * Callers:
 *     ?_Throw_bad_cast@std@@YAXXZ
 * Callees:
 *     <none>
 */

std::bad_cast *__fastcall std::bad_cast::bad_cast(std::bad_cast *this)
{
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = "bad cast";
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
