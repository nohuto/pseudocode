/*
 * XREFs of VerifierKeAcquireSpinLockRaiseToDpc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ViKeIrqlLogAndTrimMemory
 */

__int64 __fastcall VerifierKeAcquireSpinLockRaiseToDpc(__int64 a1)
{
  char *v1; // rbx
  __int64 result; // rax

  v1 = 0LL;
  if ( (VfRuleClasses & 2) != 0 )
  {
    v1 = ViKeIrqlLogAndTrimMemory(2);
  }
  result = guard_dispatch_icall_no_overrides(a1);
  if ( (VfRuleClasses & 2) != 0 )
  {
    if ( v1 )
    {
      *((_WORD *)v1 + 5) = KeGetPcr()->Prcb.Number;
    }
  }
  return result;
}
