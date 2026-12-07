/*
 * XREFs of ExpCheckTestsigningEnabled
 * Callers:
 *     ExpSetTimerObject
 * Callees:
 *     RtlRunOnceExecuteOnce
 */

char ExpCheckTestsigningEnabled()
{
  RtlRunOnceExecuteOnce(&ExpCheckTestSigningInit, ExpInitExpCheckTestSigningInfo, 0LL, 0LL);
  return ExpTestSigningEnabled;
}
