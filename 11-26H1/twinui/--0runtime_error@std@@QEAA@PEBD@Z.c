/*
 * XREFs of ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801E5228
 * Callers:
 *     ?schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z @ 0x1801F088C (-schedule@_DefaultPPLTaskScheduler@details@Concurrency@@UEAAXP6AXPEAX@Z0@Z.c)
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x1801E5120 (--0exception@std@@QEAA@QEBD@Z.c)
 */

std::runtime_error *__fastcall std::runtime_error::runtime_error(std::runtime_error *this, const char *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &std::runtime_error::`vftable';
  return this;
}
