/*
 * XREFs of ViWdStartTimer
 * Callers:
 *     VfWdCheckForSettingsChange
 *     ViWdIrpTimerDpcRoutine
 * Callees:
 *     KiSetTimerEx
 */

__int64 ViWdStartTimer()
{
  return KiSetTimerEx((unsigned __int64)&ViWdIrpTimer, -10000000LL, 0, 0, (__int64)&ViWdIrpTimerDpc);
}
