/*
 * XREFs of ??0exception@std@@QEAA@XZ @ 0x180111594
 * Callers:
 *     ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1801138E0 (-ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x18023EE60 (--0Exception@bond@@IEAA@PEBD@Z.c)
 * Callees:
 *     <none>
 */

std::exception *__fastcall std::exception::exception(std::exception *this)
{
  std::exception *result; // rax

  *(_QWORD *)this = &std::exception::`vftable';
  result = this;
  *(_OWORD *)((char *)this + 8) = 0LL;
  return result;
}
