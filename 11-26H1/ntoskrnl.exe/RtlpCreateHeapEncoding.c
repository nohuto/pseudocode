/*
 * XREFs of RtlpCreateHeapEncoding
 * Callers:
 *     RtlpCreateHeap
 * Callees:
 *     ExGenRandom
 */

__int64 __fastcall RtlpCreateHeapEncoding(__int64 a1)
{
  __int64 result; // rax
  int v3; // ebx

  result = *(unsigned int *)(a1 + 120);
  if ( (result & 2) == 0 && (*(_DWORD *)(a1 + 112) & 0x4000000) == 0 )
  {
    *(_DWORD *)(a1 + 136) = 0;
    *(_BYTE *)(a1 + 138) = 16;
    v3 = *(_DWORD *)(a1 + 136);
    *(_DWORD *)(a1 + 124) = v3;
    *(_DWORD *)(a1 + 136) = v3 | ExGenRandom(1);
    result = ExGenRandom(1);
    *(_DWORD *)(a1 + 140) = (unsigned __int16)result;
  }
  return result;
}
