/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_telClientSyntheticProviderName__ @ 0x1800EF5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovTriggerSerializer::k_telClientSyntheticProviderName__()
{
  __int64 result; // rax

  if ( (unsigned __int64)qword_1801439B8 >= 8 )
    operator delete((void *)Microsoft::Diagnostics::CAsimovTriggerSerializer::k_telClientSyntheticProviderName);
  result = 0LL;
  qword_1801439B8 = 7LL;
  qword_1801439B0 = 0LL;
  LOWORD(Microsoft::Diagnostics::CAsimovTriggerSerializer::k_telClientSyntheticProviderName) = 0;
  return result;
}
