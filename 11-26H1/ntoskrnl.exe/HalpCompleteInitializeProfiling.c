/*
 * XREFs of HalpCompleteInitializeProfiling
 * Callers:
 *     HalpHwPerfCntInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 (__fastcall *__fastcall HalpCompleteInitializeProfiling(__int64 a1))()
{
  __int64 (__fastcall *result)(); // rax

  result = HalpProfileInterface[16];
  if ( result )
  {
    return (__int64 (__fastcall *)())guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
