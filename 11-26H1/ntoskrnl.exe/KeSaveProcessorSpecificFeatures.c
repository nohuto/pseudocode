/*
 * XREFs of KeSaveProcessorSpecificFeatures
 * Callers:
 *     PnprQuiesceProcessorDpc
 *     PopHandleNextState
 * Callees:
 *     KiSaveXSaveSupport
 */

unsigned __int64 __fastcall KeSaveProcessorSpecificFeatures(unsigned __int64 *a1)
{
  return KiSaveXSaveSupport(a1);
}
