/*
 * XREFs of NtRIMReadInput
 * Callers:
 *     <none>
 * Callees:
 *     RIMReadInput
 */

__int64 __fastcall NtRIMReadInput(char *a1, __int64 a2, __int64 a3, void *a4, __int64 a5, __int64 a6, __int64 a7)
{
  return RIMReadInput(a1, a2, a3, a4, 1, a5, a6, a7);
}
