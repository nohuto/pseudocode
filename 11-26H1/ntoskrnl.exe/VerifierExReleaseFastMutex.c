/*
 * XREFs of VerifierExReleaseFastMutex
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfKeIrqlLogLower
 *     VfKeIrqlTransitionReserveLogEntry
 */

void __fastcall VerifierExReleaseFastMutex(__int64 a1)
{
  char *v1; // rbx
  __int64 v2; // r11

  v1 = 0LL;
  v2 = a1;
  if ( (VfRuleClasses & 2) != 0 )
  {
    v1 = VfKeIrqlTransitionReserveLogEntry(KeGetCurrentIrql(), *(_BYTE *)(a1 + 48));
  }
  guard_dispatch_icall_no_overrides(v2);
  if ( (VfRuleClasses & 2) != 0 )
  {
    VfKeIrqlLogLower((__int64)v1);
  }
}
