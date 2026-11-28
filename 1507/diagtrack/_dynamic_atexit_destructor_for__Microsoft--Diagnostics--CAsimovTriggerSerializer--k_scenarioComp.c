/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_scenarioCompletedEventName__ @ 0x1800EF690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_scenarioCompletedEventName__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_1801438F8 >= 8 )
    operator delete((void *)Microsoft::Diagnostics::CAsimovTriggerSerializer::k_scenarioCompletedEventName);
  result = 0LL;
  qword_1801438F8 = 7LL;
  qword_1801438F0 = 0LL;
  LOWORD(Microsoft::Diagnostics::CAsimovTriggerSerializer::k_scenarioCompletedEventName) = 0;
  return result;
}
