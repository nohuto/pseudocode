/*
 * XREFs of WdipSemFastAllocate
 * Callers:
 *     WdipSemAddContextEventToScenario
 *     WdipSemAddEndEventToScenario
 *     WdipSemBuildScenarioInstance
 *     WdipSemLoadNextScenario
 *     WdipSemLoadScenarioTable
 *     WdipSemUpdateFrequentScenarioTable
 *     WdipSemUpdateInflightScenarioTable
 *     WdipSemUpdateProviderTableWithEvent
 *     WdipSemWriteSemActionsEvent
 * Callees:
 *     RtlpInterlockedPopEntrySList
 *     WdipSemAllocatePool
 */

PSLIST_ENTRY __fastcall WdipSemFastAllocate(int a1, int a2)
{
  PSLIST_ENTRY result; // rax

  result = RtlpInterlockedPopEntrySList(&stru_140E28810[a1]);
  if ( !result )
  {
    return (PSLIST_ENTRY)WdipSemAllocatePool(a2);
  }
  return result;
}
