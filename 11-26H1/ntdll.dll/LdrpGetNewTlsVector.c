/*
 * XREFs of LdrpGetNewTlsVector
 * Callers:
 *     LdrpAllocateTls
 *     LdrpHandleTlsData
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap_0
 */

_DWORD *__fastcall LdrpGetNewTlsVector(unsigned int a1)
{
  __int64 v2; // rdi
  _DWORD *result; // rax
  _DWORD *v4; // rbx

  v2 = a1;
  result = RtlAllocateHeap_0(LdrpTlsHeap, NtdllBaseTag + 786432, 8LL * a1 + 16);
  if ( result )
  {
    *result = a1;
    v4 = result + 4;
    memset_thunk_772440563353939046(result + 4, 0, 8 * v2);
    return v4;
  }
  return result;
}
