/*
 * XREFs of PopDiagTraceThermalOverthrottleState
 * Callers:
 *     PopUpdateOverThrottledCount
 * Callees:
 *     PopDiagTraceThermalStateChange
 */

char __fastcall PopDiagTraceThermalOverthrottleState(_QWORD *a1, int a2)
{
  return PopDiagTraceThermalStateChange(
           a1,
           a2,
           (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_THERMAL_ZONE_OVERTHROTTLED_UPDATE);
}
