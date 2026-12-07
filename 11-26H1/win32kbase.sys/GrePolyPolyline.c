/*
 * XREFs of GrePolyPolyline
 * Callers:
 *     NtGdiPolyPolyDraw
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall GrePolyPolyline(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5))(__int64, __int64, __int64, _QWORD, int)
{
  __int64 (__fastcall *result)(__int64, __int64, __int64, _QWORD, int); // rax

  result = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int))(*(_QWORD *)(W32GetWin32kBaseApiSetTable()
                                                                                        + 24)
                                                                            + 2216LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int))result(a1, a2, a3, a4, a5);
  }
  return result;
}
