/*
 * XREFs of ??0runtime_error@std@@QEAA@PEBD@Z @ 0x18008D178
 * Callers:
 *     ??0CEventDecoder@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088870 (--0CEventDecoder@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x1800DD9B6 (--0exception@@QEAA@AEBQEBD@Z_0.c)
 */

std::runtime_error *__fastcall std::runtime_error::runtime_error(std::runtime_error *this, char *a2)
{
  char *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  exception::exception(this, (const char *const *)&v4);
  *(_QWORD *)this = &std::runtime_error::`vftable';
  return this;
}
