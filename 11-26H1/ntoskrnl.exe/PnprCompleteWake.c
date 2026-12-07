/*
 * XREFs of PnprCompleteWake
 * Callers:
 *     PnprInitiateReplaceOperation
 *     PnprQuiesceWorker
 * Callees:
 *     PnprUnlockPagesForReplace
 */

void PnprCompleteWake()
{
  PnprUnlockPagesForReplace();
}
