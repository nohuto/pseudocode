/*
 * XREFs of HalpDmaMapScatterTransferV3
 * Callers:
 *     HalpMapTransferV3
 * Callees:
 *     HalpDmaFlushBuffer
 *     HalpDmaGetAdapterCacheAlignment
 *     HalpDmaNextContiguousPiece
 *     HalpDmaSyncMapBuffers
 */

void __fastcall HalpDmaMapScatterTransferV3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        char a6,
        char a7,
        __int64 *a8)
{
  unsigned int ContiguousPiece; // eax
  unsigned __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rbx
  __int64 v16; // r8
  _QWORD *v17; // r9
  __int64 v18; // rax
  unsigned __int64 i; // rcx
  bool v20; // zf

  ContiguousPiece = HalpDmaNextContiguousPiece(a1, a2, a3, a4, a6, *a5);
  v14 = ContiguousPiece;
  *a5 = ContiguousPiece;
  if ( ContiguousPiece )
  {
    v15 = a4 & 0xFFF;
    v16 = v15 | (*(_QWORD *)(a2 + 8LL * (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12) + 48) << 12);
    if ( a3
      && ((HalpDmaCvmConfiguration || (v13 = v16 + ContiguousPiece - 1LL, *(_QWORD *)(a1 + 144) < v13))
       && *(_DWORD *)(a1 + 520) != 3
       || !*(_BYTE *)(a1 + 445)
       && !a6
       && ((v13 = (unsigned int)HalpDmaGetAdapterCacheAlignment(a1) - 1, (v13 & v16) != 0)
        || ((unsigned int)v13 & (unsigned int)v14) != 0)
       || *(_BYTE *)(a3 + 64)) )
    {
      v17 = *(_QWORD **)(a3 + 56);
      *a8 = v15 + *v17;
      if ( a6 )
      {
        HalpDmaSyncMapBuffers(a1, a2, a4, v17, v14, a6, 0, a7);
      }
      else if ( !*(_BYTE *)(a1 + 445) )
      {
        HalpDmaSyncMapBuffers(a1, a2, a4, v17, v14, 0, 1, a7);
      }
      v18 = *(_QWORD *)(a3 + 56);
      for ( i = (unsigned __int64)(v14 + v15 + 4095) >> 12; (_DWORD)i; LODWORD(i) = i - 1 )
      {
        v18 = *(_QWORD *)(v18 + 8);
      }
      *(_QWORD *)(a3 + 56) = v18;
    }
    else
    {
      v20 = *(_BYTE *)(a1 + 445) == 0;
      *a8 = v16;
      if ( v20 )
      {
        HalpDmaFlushBuffer(v13, a2, a4, v14, a6, a7);
      }
    }
  }
}
