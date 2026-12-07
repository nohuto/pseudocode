/*
 * XREFs of KeRemoveQueueDpc
 * Callers:
 *     EtwpFreeLoggerContext
 *     IoDisconnectInterrupt
 *     KiCalibrateTimeAdjustment
 * Callees:
 *     KeRemoveQueueDpcEx
 */

BOOLEAN __stdcall KeRemoveQueueDpc(PRKDPC Dpc)
{
  return KeRemoveQueueDpcEx(Dpc, 0);
}
