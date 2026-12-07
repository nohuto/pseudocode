/*
 * XREFs of VerifierMmAllocateContiguousMemorySpecifyCache
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfFaultsInjectResourceFailure
 */

__int64 __fastcall VerifierMmAllocateContiguousMemorySpecifyCache(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  int v10; // ecx

  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0)
    || (VfRuleClasses & 0x40000) != 0
    && ViFnAutoFailInject
    && (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)"MmAllocateContiguousMemorySpecifyCache") )
  {
    return 0LL;
  }
  if ( a5 == 1 )
  {
    v10 = (MmVerifierData & 0x2000000) != 0 ? 4 : 64;
  }
  else
  {
    v10 = 516;
    if ( a5 == 2 )
    {
      v10 = 1028;
    }
  }
  return guard_dispatch_icall_no_overrides(a1, a2, a3, a4, v10, 0x80000000);
}
