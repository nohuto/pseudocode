/*
 * XREFs of SymCryptSaveXmm
 * Callers:
 *     SymCryptParallelSha256Process
 *     SymCryptSha256AppendBlocks
 * Callees:
 *     HalSystemVectorDispatchEntry
 */

__int64 __fastcall SymCryptSaveXmm(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return HalSystemVectorDispatchEntry(a1, a2, a3, a4);
}
