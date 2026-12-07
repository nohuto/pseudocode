/*
 * XREFs of RtlpAllocateDirPrefixBlock
 * Callers:
 *     RtlpEnsureTailingSlashAndAddToList
 * Callees:
 *     RtlAllocateHeap_0
 */

_WORD *__fastcall RtlpAllocateDirPrefixBlock(unsigned __int16 a1)
{
  _WORD *result; // rax

  result = RtlAllocateHeap_0(LdrpHeap, NtdllBaseTag + 0x40000, a1 + 32LL);
  if ( result )
  {
    result[9] = a1;
    result[8] = 0;
    *((_QWORD *)result + 3) = result + 16;
  }
  return result;
}
