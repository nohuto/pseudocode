/*
 * XREFs of WdipSemRollBackProviderTable
 * Callers:
 *     WdipSemLoadScenarioTable
 * Callees:
 *     WdipSemFastFree
 */

PSLIST_ENTRY __fastcall WdipSemRollBackProviderTable(int a1)
{
  unsigned int i; // esi
  __int64 v3; // rbx
  PSLIST_ENTRY result; // rax

  for ( i = a1; i < dword_140F06FE0; WdipSemProviderTable[v3] = 0LL )
  {
    v3 = i;
    result = WdipSemFastFree(2, (_SLIST_ENTRY *)WdipSemProviderTable[i++]);
  }
  dword_140F06FE0 = a1;
  return result;
}
