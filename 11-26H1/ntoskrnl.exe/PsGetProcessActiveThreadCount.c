/*
 * XREFs of PsGetProcessActiveThreadCount
 * Callers:
 *     ExpGetProcessInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetProcessActiveThreadCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 896);
}
