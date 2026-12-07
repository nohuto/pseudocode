/*
 * XREFs of _PostMessage
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall PostMessage(__int64 a1, unsigned int a2))(__int64, _QWORD, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(__int64, _QWORD, _QWORD, _QWORD); // rax

  result = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48)
                                                                     + 1584LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))result(a1, a2, 0LL, 0LL);
  }
  return result;
}
