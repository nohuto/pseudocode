/*
 * XREFs of WdipSemFastFree
 * Callers:
 *     WdipSemDeleteTransitionalInstance
 *     WdipSemFreeFrequentScenarioTable
 *     WdipSemFreeScenario
 *     WdipSemLoadNextScenario
 *     WdipSemLogInflightLimitExceededInformation
 *     WdipSemRollBackProviderTable
 *     WdipSemWriteSemActionsEvent
 * Callees:
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall WdipSemFastFree(int a1, _SLIST_ENTRY *a2)
{
  PSLIST_ENTRY result; // rax

  if ( a2 )
  {
    return RtlpInterlockedPushEntrySList(&stru_140E28810[a1], a2);
  }
  return result;
}
