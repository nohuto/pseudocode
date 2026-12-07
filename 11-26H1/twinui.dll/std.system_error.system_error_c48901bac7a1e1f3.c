/*
 * XREFs of ??0system_error@std@@QEAA@Verror_code@1@@Z
 * Callers:
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z
 * Callees:
 *     ??0_System_error@std@@IEAA@Verror_code@1@@Z
 */

_QWORD *__fastcall std::system_error::system_error(_QWORD *a1, _OWORD *a2)
{
  unsigned int v4[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v4 = *a2;
  std::_System_error::_System_error((__int64)a1, v4);
  *a1 = &std::system_error::`vftable';
  return a1;
}
