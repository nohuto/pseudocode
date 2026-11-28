/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderValue__ @ 0x1800EF550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderValue__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_1801438D8 >= 8 )
    operator delete((void *)Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderValue);
  result = 0LL;
  qword_1801438D8 = 7LL;
  qword_1801438D0 = 0LL;
  LOWORD(Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderValue) = 0;
  return result;
}
