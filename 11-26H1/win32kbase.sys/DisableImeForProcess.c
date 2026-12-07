/*
 * XREFs of DisableImeForProcess
 * Callers:
 *     Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall DisableImeForProcess(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 592LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64))result(a1);
  }
  return result;
}
