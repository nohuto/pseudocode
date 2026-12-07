/*
 * XREFs of ExClearPoolFlags
 * Callers:
 *     VfDriverRemoveDifVerification
 *     VfSettingsApplyMiscellaneousChecks
 *     ViPtPluginUnload
 * Callees:
 *     <none>
 */

void __fastcall ExClearPoolFlags(__int64 a1)
{
  _InterlockedAnd64(&ExpPoolFlags, ~a1);
}
