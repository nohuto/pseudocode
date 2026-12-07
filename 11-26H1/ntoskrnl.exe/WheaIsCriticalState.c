/*
 * XREFs of WheaIsCriticalState
 * Callers:
 *     WheaLogInternalEvent
 *     WheapGenerateETWEvents
 *     WheaReportHwError
 * Callees:
 *     KeGetEffectiveIrql
 */

BOOLEAN WheaIsCriticalState(void)
{
  return KeGetEffectiveIrql() >= 2u && WheapCriticalStateRefCount > 0;
}
