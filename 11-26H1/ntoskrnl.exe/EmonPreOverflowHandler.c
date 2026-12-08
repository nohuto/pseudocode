/*
 * XREFs of EmonPreOverflowHandler
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptEnablePerformanceEvents
 */

void EmonPreOverflowHandler()
{
  HalpInterruptEnablePerformanceEvents(1LL);
}
