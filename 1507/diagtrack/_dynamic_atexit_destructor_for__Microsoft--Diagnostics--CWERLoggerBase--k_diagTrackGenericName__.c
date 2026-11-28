/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CWERLoggerBase::k_diagTrackGenericName__ @ 0x1800EF280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__Microsoft::Diagnostics::CWERLoggerBase::k_diagTrackGenericName__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_1801437F8 >= 8 )
    operator delete((void *)Microsoft::Diagnostics::CWERLoggerBase::k_diagTrackGenericName);
  result = 0LL;
  qword_1801437F8 = 7LL;
  qword_1801437F0 = 0LL;
  LOWORD(Microsoft::Diagnostics::CWERLoggerBase::k_diagTrackGenericName) = 0;
  return result;
}
