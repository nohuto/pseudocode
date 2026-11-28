/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_scenarioFailedEventName__ @ 0x1800EF730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_scenarioFailedEventName__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_180143938 >= 8 )
    operator delete(*(void **)&Microsoft::Diagnostics::CAsimovTriggerSerializer::k_scenarioFailedEventName);
  result = 0LL;
  qword_180143938 = 7LL;
  qword_180143930 = 0LL;
  LOWORD(Microsoft::Diagnostics::CAsimovTriggerSerializer::k_scenarioFailedEventName) = 0;
  return result;
}
