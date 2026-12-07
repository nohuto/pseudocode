/*
 * XREFs of ?_Copy_exception@exception_ptr@std@@SA?AV12@PEAXPEBX@Z
 * Callers:
 *     ??$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA?AVexception_ptr@0@Uhresult_canceled@winrt@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::exception_ptr::_Copy_exception(_QWORD *a1, __int64 a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  __ExceptionPtrCreate(a1);
  __ExceptionPtrCopyException((__int64)a1, a2, (__int64)&TI2_AUhresult_canceled_winrt__);
  return a1;
}
