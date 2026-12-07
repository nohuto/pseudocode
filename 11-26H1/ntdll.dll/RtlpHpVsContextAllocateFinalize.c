/*
 * XREFs of RtlpHpVsContextAllocateFinalize
 * Callers:
 *     RtlpHpVsContextAllocate
 * Callees:
 *     RtlHeapZero
 *     RtlpHpVsChunkSetUnusedBytes
 */

_OWORD *__fastcall RtlpHpVsContextAllocateFinalize(__int64 a1, _DWORD *a2, unsigned int a3, char a4)
{
  _OWORD *v4; // rdi
  unsigned int v7; // edx
  unsigned int v8; // ebx

  v4 = a2 + 4;
  v7 = 16 * (((unsigned int)a2 ^ (unsigned int)RtlpHpHeapGlobals ^ *a2) >> 16);
  v8 = v7 - 16;
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((unsigned __int64)(a2 + 8) & 0xFFF) == 0 )
  {
    v4 = a2 + 8;
    v8 = v7 - 32;
  }
  if ( (a4 & 2) != 0 )
  {
    RtlHeapZero(v4, v8);
  }
  if ( a3 < v8 )
  {
    a2[2] |= 0x100u;
    RtlpHpVsChunkSetUnusedBytes((__int64)v4, v8, v8 - a3);
  }
  return v4;
}
