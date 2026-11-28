/*
 * XREFs of ??0overflow_error@std@@QEAA@PEBD@Z @ 0x1801FEA98
 * Callers:
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x1801FEA70 (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z @ 0x18023DF1C (--$checked_multiply@I@detail@bond@@YAIIE@Z.c)
 *     ?checked_add@detail@bond@@YAPEBDPEBDI@Z @ 0x180244B08 (-checked_add@detail@bond@@YAPEBDPEBDI@Z.c)
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x1801E5120 (--0exception@std@@QEAA@QEBD@Z.c)
 */

std::overflow_error *__fastcall std::overflow_error::overflow_error(std::overflow_error *this, const char *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
