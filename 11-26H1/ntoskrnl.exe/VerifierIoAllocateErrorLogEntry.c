/*
 * XREFs of VerifierIoAllocateErrorLogEntry
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfFaultsInjectResourceFailure
 */

__int64 __fastcall VerifierIoAllocateErrorLogEntry(__int64 a1, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0) )
  {
    return 0LL;
  }
  LOBYTE(a2) = v2;
  return guard_dispatch_icall_no_overrides(a1, a2);
}
