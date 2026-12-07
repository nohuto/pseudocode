/*
 * XREFs of RtlpAllocateAtomTableEntry
 * Callers:
 *     RtlAddAtomToAtomTableEx
 * Callees:
 *     RtlAllocateHeap_0
 */

_WORD *__fastcall RtlpAllocateAtomTableEntry(unsigned int a1, _QWORD *a2)
{
  _WORD *result; // rax

  result = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, a1 + 20LL);
  if ( result )
  {
    *(_QWORD *)result = 0LL;
    result[6] = 1;
    result[7] = 0;
    *a2 = result + 6;
  }
  return result;
}
