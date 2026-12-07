/*
 * XREFs of VerifierKeReleaseQueuedSpinLock
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfKeIrqlLogLower
 *     VfKeIrqlTransitionReserveLogEntry
 */

void __fastcall VerifierKeReleaseQueuedSpinLock(__int64 a1, __int64 a2)
{
  char *v2; // rbx
  char v3; // r11

  v2 = 0LL;
  v3 = a2;
  if ( (VfRuleClasses & 2) != 0 )
  {
    v2 = VfKeIrqlTransitionReserveLogEntry(KeGetCurrentIrql(), a2);
  }
  LOBYTE(a2) = v3;
  guard_dispatch_icall_no_overrides(a1, a2);
  if ( (VfRuleClasses & 2) != 0 )
  {
    VfKeIrqlLogLower((__int64)v2);
  }
}
