/*
 * XREFs of PnpPowerStateTransitionWatchdogCallback
 * Callers:
 *     <none>
 * Callees:
 *     PnpBugcheckPowerTimeout
 */

void __fastcall __noreturn PnpPowerStateTransitionWatchdogCallback(ULONG_PTR a1)
{
  PnpBugcheckPowerTimeout(a1);
}
