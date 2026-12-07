/*
 * XREFs of ??0exception@std@@QEAA@XZ
 * Callers:
 *     ??0Exception@bond@@IEAA@PEBD@Z
 *     ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z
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
