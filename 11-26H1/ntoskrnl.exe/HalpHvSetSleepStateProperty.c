/*
 * XREFs of HalpHvSetSleepStateProperty
 * Callers:
 *     HaliAcpiMachineStateInit
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpHvSetSleepStateProperty(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( qword_140FBC2B0 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
