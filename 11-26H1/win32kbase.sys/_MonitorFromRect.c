/*
 * XREFs of _MonitorFromRect
 * Callers:
 *     TransformRectBetweenCoordinateSpaces
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall MonitorFromRect(__int64 a1, __int64 a2, unsigned int a3))(__int64, __int64, _QWORD)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD); // rax

  result = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48)
                                                              + 3504LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD))result(a1, 2LL, a3);
  }
  return result;
}
