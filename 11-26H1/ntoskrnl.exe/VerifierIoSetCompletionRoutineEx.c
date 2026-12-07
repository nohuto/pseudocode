/*
 * XREFs of VerifierIoSetCompletionRoutineEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfFaultsInjectResourceFailure
 */

__int64 __fastcall VerifierIoSetCompletionRoutineEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7)
{
  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0) )
  {
    return 3221225626LL;
  }
  else
  {
    return guard_dispatch_icall_no_overrides(a1, a2, a3, a4, a5, a6, a7);
  }
}
