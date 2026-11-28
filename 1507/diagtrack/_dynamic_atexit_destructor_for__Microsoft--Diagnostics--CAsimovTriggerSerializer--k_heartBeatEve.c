/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_heartBeatEventName__ @ 0x1800EF640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_heartBeatEventName__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_180143958 >= 8 )
    operator delete((void *)Microsoft::Diagnostics::CAsimovTriggerSerializer::k_heartBeatEventName);
  result = 0LL;
  qword_180143958 = 7LL;
  qword_180143950 = 0LL;
  LOWORD(Microsoft::Diagnostics::CAsimovTriggerSerializer::k_heartBeatEventName) = 0;
  return result;
}
