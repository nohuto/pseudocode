/*
 * XREFs of ExSetPoolFlags
 * Callers:
 *     VfDeadlockPluginEntry
 *     VfDriverApplyDifVerification
 *     VfInitSystemNoRebootNeeded
 *     VfSettingsApplyMiscellaneousChecks
 *     ViIovInitialization
 *     ViPtInitCircularPoolTrace
 * Callees:
 *     <none>
 */

void __fastcall ExSetPoolFlags(unsigned __int64 a1)
{
  _InterlockedOr64(&ExpPoolFlags, a1);
}
