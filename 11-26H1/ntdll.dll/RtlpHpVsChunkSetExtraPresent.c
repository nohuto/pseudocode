/*
 * XREFs of RtlpHpVsChunkSetExtraPresent
 * Callers:
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpExtrasSetPresent
 *     RtlpHpReallocMove
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlpHpVsChunkSetExtraPresent(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 result; // rax
  int v5; // ecx
  __int64 v6; // r9

  v2 = a2 - 16;
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && (a2 & 0xFFF) == 0 )
  {
    v2 = a2 - 32;
  }
  result = (v2 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v2) >> 16;
  v5 = 16 * (unsigned __int16)result;
  v6 = (unsigned int)(v5 - 16);
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
  {
    result = v2 + 32;
    if ( ((v2 + 32) & 0xFFF) == 0 )
    {
      v6 = (unsigned int)(v5 - 32);
    }
  }
  *(_WORD *)(v6 + a2 - 2) |= 0x4000u;
  return result;
}
