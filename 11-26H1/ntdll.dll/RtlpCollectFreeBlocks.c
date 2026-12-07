/*
 * XREFs of RtlpCollectFreeBlocks
 * Callers:
 *     RtlpDeCommitFreeBlock
 *     RtlpFlushHeap
 * Callees:
 *     RtlpAnalyzeHeapFailure
 *     RtlpDecommitBlock
 */

void __fastcall RtlpCollectFreeBlocks(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rbp
  unsigned __int16 v4; // ax
  char v5; // cl

  v1 = *(_QWORD *)(a1 + 344);
  v2 = a1 + 336;
  while ( v1 != v2 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_DWORD *)(v1 - 8) ^= *(_DWORD *)(a1 + 136);
      if ( HIBYTE(*(_DWORD *)(v1 - 8)) != (*(_BYTE *)(v1 - 6) ^ (unsigned __int8)(*(_BYTE *)(v1 - 7) ^ *(_DWORD *)(v1 - 8))) )
      {
        RtlpAnalyzeHeapFailure(a1, v1 - 16);
      }
    }
    v4 = *(_WORD *)(v1 - 8);
    if ( v4 <= 0x100u )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_BYTE *)(v1 - 5) = *(_BYTE *)(v1 - 6) ^ v4 ^ HIBYTE(v4);
        *(_DWORD *)(v1 - 8) ^= *(_DWORD *)(a1 + 136);
      }
      return;
    }
    v5 = *(_BYTE *)(v1 - 6);
    if ( (v5 & 8) != 0 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_BYTE *)(v1 - 5) = v5 ^ *(_BYTE *)(v1 - 7) ^ v4;
        *(_DWORD *)(v1 - 8) ^= *(_DWORD *)(a1 + 136);
      }
      v1 = *(_QWORD *)(v1 + 8);
    }
    else
    {
      RtlpDecommitBlock(a1, v1 - 16);
      v1 = *(_QWORD *)(v1 + 8);
    }
  }
}
