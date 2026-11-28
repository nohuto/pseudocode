/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName__ @ 0x1800EF500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_1801438B8 >= 8 )
    operator delete((void *)Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName);
  result = 0LL;
  qword_1801438B8 = 7LL;
  qword_1801438B0 = 0LL;
  LOWORD(Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName) = 0;
  return result;
}
