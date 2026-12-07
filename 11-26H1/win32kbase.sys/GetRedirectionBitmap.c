/*
 * XREFs of GetRedirectionBitmap
 * Callers:
 *     _GetDCEx
 *     GetMonitorDC
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall GetRedirectionBitmap(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2200LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64))result(a1);
  }
  return result;
}
