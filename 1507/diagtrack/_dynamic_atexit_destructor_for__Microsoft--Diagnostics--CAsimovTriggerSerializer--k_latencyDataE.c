/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_latencyDataEventName__ @ 0x1800EF780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_latencyDataEventName__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_180143998 >= 8 )
    operator delete((void *)Microsoft::Diagnostics::CAsimovTriggerSerializer::k_latencyDataEventName);
  result = 0LL;
  qword_180143998 = 7LL;
  qword_180143990 = 0LL;
  LOWORD(Microsoft::Diagnostics::CAsimovTriggerSerializer::k_latencyDataEventName) = 0;
  return result;
}
