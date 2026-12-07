/*
 * XREFs of RtlpProbeUserBufferSafe
 * Callers:
 *     RtlGetUserInfoHeap
 *     RtlpFreeNTHeapInternal
 *     RtlpHpTagReAllocateHeap
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 *     RtlSizeHeap
 * Callees:
 *     RtlpHeapExceptionFilter
 *     RtlpLogHeapFailure
 */

unsigned __int64 __fastcall RtlpProbeUserBufferSafe(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rdx
  int v4; // ecx

  if ( (a2 & 0xF) != 0 )
  {
    v2 = a2;
    v3 = a1;
    v4 = 9;
LABEL_3:
    RtlpLogHeapFailure(v4, v3, v2, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v2 = a2 - 16;
  _m_prefetchw((const void *)(a2 - 16));
  if ( *(_BYTE *)(a2 - 1) == 5 )
  {
    v2 -= 16LL * *(unsigned __int8 *)(a2 - 2);
  }
  if ( (*(_BYTE *)(v2 + 15) & 0x3F) == 0 )
  {
    v3 = a1;
    v4 = 8;
    goto LABEL_3;
  }
  return v2;
}
