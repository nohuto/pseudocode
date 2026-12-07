/*
 * XREFs of zzzCalcStartCursorHide
 * Callers:
 *     DestroyProcessInfo
 *     xxxCreateThreadInfo
 *     xxxInitProcessInfo
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall zzzCalcStartCursorHide(__int64 a1, unsigned int a2))(__int64, _QWORD)
{
  __int64 (__fastcall *result)(__int64, _QWORD); // rax

  result = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 832LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, _QWORD))result(a1, a2);
  }
  return result;
}
