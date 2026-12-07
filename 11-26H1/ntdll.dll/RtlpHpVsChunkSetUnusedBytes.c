/*
 * XREFs of RtlpHpVsChunkSetUnusedBytes
 * Callers:
 *     RtlpHpVsContextAllocateFinalize
 *     RtlpHpVsContextGrowInPlace
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpVsChunkSetUnusedBytes(__int64 a1, unsigned int a2, int a3)
{
  __int64 result; // rax
  __int16 v4; // dx

  result = a2;
  *(_BYTE *)(a2 + a1 - 1) = 0;
  v4 = *(_WORD *)(a2 + a1 - 2);
  if ( a3 == 1 )
  {
    *(_WORD *)(result + a1 - 2) = v4 | 0x8000;
  }
  else
  {
    *(_WORD *)(result + a1 - 2) = v4 ^ (a3 ^ v4) & 0x1FFF;
  }
  return result;
}
