/*
 * XREFs of ??0overflow_error@std@@QEAA@PEBD@Z
 * Callers:
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z
 *     ??0invalid_argument@std@@QEAA@PEBD@Z
 *     ?checked_add@detail@bond@@YAPEBDPEBDI@Z
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z
 */

std::overflow_error *__fastcall std::overflow_error::overflow_error(std::overflow_error *this, const char *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
