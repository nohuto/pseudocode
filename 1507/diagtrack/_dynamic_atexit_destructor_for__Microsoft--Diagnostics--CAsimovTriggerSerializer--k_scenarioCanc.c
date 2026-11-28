/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_scenarioCancelledEventName__ @ 0x1800EF6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_scenarioCancelledEventName__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_180143918 >= 8 )
    operator delete((void *)Microsoft::Diagnostics::CAsimovTriggerSerializer::k_scenarioCancelledEventName);
  result = 0LL;
  qword_180143918 = 7LL;
  qword_180143910 = 0LL;
  LOWORD(Microsoft::Diagnostics::CAsimovTriggerSerializer::k_scenarioCancelledEventName) = 0;
  return result;
}
