/*
 * XREFs of RtlpAllocateSecondLevelDir
 * Callers:
 *     RtlExpandHashTable
 *     RtlpCreateHashTable
 * Callees:
 *     RtlAllocateHeap_0
 */

PVOID __fastcall RtlpAllocateSecondLevelDir(char a1)
{
  return RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(16 << (a1 + 7)));
}
