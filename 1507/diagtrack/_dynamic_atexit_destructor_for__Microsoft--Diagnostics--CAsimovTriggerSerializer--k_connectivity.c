/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_connectivityHeartBeatEventName__ @ 0x1800EF5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_connectivityHeartBeatEventName__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_180143978 >= 8 )
    operator delete((void *)Microsoft::Diagnostics::CAsimovTriggerSerializer::k_connectivityHeartBeatEventName);
  result = 0LL;
  qword_180143978 = 7LL;
  qword_180143970 = 0LL;
  LOWORD(Microsoft::Diagnostics::CAsimovTriggerSerializer::k_connectivityHeartBeatEventName) = 0;
  return result;
}
