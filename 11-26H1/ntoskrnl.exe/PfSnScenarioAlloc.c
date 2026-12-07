/*
 * XREFs of PfSnScenarioAlloc
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall PfSnScenarioAlloc(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'pPcC');
}
