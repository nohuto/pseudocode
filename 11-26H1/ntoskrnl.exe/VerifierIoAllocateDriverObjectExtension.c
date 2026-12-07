/*
 * XREFs of VerifierIoAllocateDriverObjectExtension
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfFaultsInjectResourceFailure
 */

__int64 __fastcall VerifierIoAllocateDriverObjectExtension(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  if ( (VfRuleClasses & 4) == 0 || !(unsigned int)VfFaultsInjectResourceFailure(0) )
  {
    return guard_dispatch_icall_no_overrides(a1, a2, a3, a4);
  }
  *a4 = 0LL;
  return 3221225626LL;
}
