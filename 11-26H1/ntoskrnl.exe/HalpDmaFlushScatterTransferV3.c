/*
 * XREFs of HalpDmaFlushScatterTransferV3
 * Callers:
 *     HalFlushAdapterBuffersEx
 *     IoFlushAdapterBuffersV3
 * Callees:
 *     HalpDmaFlushBuffer
 *     HalpDmaGetAdapterCacheAlignment
 *     HalpDmaNextContiguousPiece
 *     HalpDmaSyncMapBuffers
 */

void __fastcall HalpDmaFlushScatterTransferV3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6,
        char a7,
        __int64 *a8)
{
  __int64 v8; // r10
  unsigned int i; // ebp
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 ContiguousPiece; // rsi
  __int64 v17; // r12
  char v18; // r9
  __int64 v19; // rcx
  unsigned __int64 j; // rax
  __int64 v21; // r8

  v8 = 0LL;
  if ( (a3 || !*(_BYTE *)(a1 + 445)) && !a6 )
  {
    for ( i = a5; i; i -= ContiguousPiece )
    {
      if ( a3 )
      {
        v14 = *(_QWORD *)(a3 + 56);
      }
      else
      {
        v14 = v8;
      }
      ContiguousPiece = (unsigned int)HalpDmaNextContiguousPiece(a1, a2, v14, a4, v8, i);
      v17 = a4 & 0xFFF;
      v8 = 0LL;
      if ( (HalpDmaCvmConfiguration
         || *(_QWORD *)(a1 + 144) < ContiguousPiece
                                  + ((unsigned __int64)v17 | (*(_QWORD *)(a2
                                                                        + 8LL
                                                                        * (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12)
                                                                        + 48) << 12))
                                  - 1)
        && *(_DWORD *)(a1 + 520) != 3
        || (v18 = *(_BYTE *)(a1 + 445)) == 0
        && ((v15 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1) - 1, (v15 & v21) != 0)
         || ((unsigned int)v15 & (unsigned int)ContiguousPiece) != 0)
        || a3 && *(_BYTE *)(a3 + 64) != (_BYTE)v8 )
      {
        HalpDmaSyncMapBuffers(a1, a2, a4, *(_QWORD **)(a3 + 56), ContiguousPiece, v8, v8, a7);
        v19 = *(_QWORD *)(a3 + 56);
        v8 = 0LL;
        for ( j = (unsigned __int64)(v17 + ContiguousPiece + 4095) >> 12; (_DWORD)j; LODWORD(j) = j - 1 )
        {
          v19 = *(_QWORD *)(v19 + 8);
        }
        *(_QWORD *)(a3 + 56) = v19;
      }
      else if ( !v18 )
      {
        HalpDmaFlushBuffer(v15, a2, a4, ContiguousPiece, v8, a7);
        v8 = 0LL;
      }
      a4 += ContiguousPiece;
    }
    if ( a8 )
    {
      if ( !a3 )
      {
        *a8 = v8;
        return;
      }
      *a8 = *(_QWORD *)(a3 + 56);
    }
    else if ( !a3 )
    {
      return;
    }
    *(_QWORD *)(a3 + 56) = a3;
  }
}
