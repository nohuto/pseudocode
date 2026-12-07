/*
 * XREFs of IoFlushAdapterBuffersV2
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaFlushBuffer
 *     HalpDmaGetAdapterCacheAlignment
 *     HalpDmaGetAdapterVersion
 *     HalpDmaNextContiguousPiece
 *     HalpDmaNextContiguousPieceV2
 *     HalpDmaNextContiguousPieceV3
 *     HalpDmaSyncMapBuffers
 */

char __fastcall IoFlushAdapterBuffersV2(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5, char a6)
{
  unsigned int v6; // esi
  __int64 v10; // rbx
  __int64 ContiguousPiece; // r15
  __int64 v12; // r12
  __int64 v13; // rcx
  unsigned __int64 i; // rax
  unsigned int ContiguousPieceV2; // eax
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r8

  v6 = a5;
  v10 = a1;
  if ( !a5 )
  {
    return 1;
  }
  if ( a1 && !*(_BYTE *)(a1 + 441) )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 432));
  }
  if ( !a3 )
  {
    if ( a6 || *(_BYTE *)(v10 + 445) )
    {
      return 1;
    }
LABEL_30:
    HalpDmaFlushBuffer(a1, a2, a4, a5, 0, 0);
    return 1;
  }
  if ( !v10 || !*(_BYTE *)(v10 + 442) )
  {
    if ( (unsigned int)HalpDmaGetAdapterVersion(v10) == 2 )
    {
      ContiguousPieceV2 = HalpDmaNextContiguousPieceV2(v10, a2, 0LL, a4, a6, a5);
    }
    else
    {
      ContiguousPieceV2 = HalpDmaNextContiguousPieceV3(v10, a2, 0LL, a4, a6, a5);
    }
    if ( ContiguousPieceV2 == a5
      && *(_QWORD *)(v10 + 144) >= (a4 & 0xFFF | (*(_QWORD *)(a2
                                                            + 8LL
                                                            * (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12)
                                                            + 48) << 12))
                                 + (unsigned __int64)ContiguousPieceV2
                                 - 1 )
    {
      if ( a6 || *(_BYTE *)(v10 + 445) )
      {
        return 1;
      }
      a1 = (unsigned int)HalpDmaGetAdapterCacheAlignment(v10) - 1;
      if ( (a1 & v18) == 0 && (v17 & a1) == 0 )
      {
        goto LABEL_30;
      }
    }
    else if ( a6 )
    {
      return 1;
    }
    HalpDmaSyncMapBuffers(v10, a2, a4, a3, a5, 0, 0, 0);
    return 1;
  }
  a3[7] = a3;
  if ( !a6 )
  {
    while ( 1 )
    {
      ContiguousPiece = (unsigned int)HalpDmaNextContiguousPiece(v10, a2, (__int64)a3, a4, 0, v6);
      v12 = a4 & 0xFFF;
      if ( *(_QWORD *)(v10 + 144) < ContiguousPiece
                                  + ((unsigned __int64)v12 | (*(_QWORD *)(a2
                                                                        + 8LL
                                                                        * (unsigned int)((unsigned __int64)(a4 - *(_QWORD *)(a2 + 32)) >> 12)
                                                                        + 48) << 12))
                                  - 1 )
      {
        break;
      }
      if ( !*(_BYTE *)(v10 + 445) )
      {
        v19 = (unsigned int)HalpDmaGetAdapterCacheAlignment(v10) - 1;
        if ( (v19 & v21) != 0 || (v20 & v19) != 0 )
        {
          break;
        }
        HalpDmaFlushBuffer(v19, a2, a4, ContiguousPiece, 0, 0);
      }
LABEL_13:
      a4 += ContiguousPiece;
      v6 -= ContiguousPiece;
      if ( !v6 )
      {
        a3[7] = a3;
        return 1;
      }
    }
    HalpDmaSyncMapBuffers(v10, a2, a4, (_QWORD *)a3[7], ContiguousPiece, 0, 0, 0);
    v13 = a3[7];
    for ( i = (unsigned __int64)(ContiguousPiece + v12 + 4095) >> 12; (_DWORD)i; LODWORD(i) = i - 1 )
    {
      v13 = *(_QWORD *)(v13 + 8);
    }
    a3[7] = v13;
    goto LABEL_13;
  }
  return 1;
}
