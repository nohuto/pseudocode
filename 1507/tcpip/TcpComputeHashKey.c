/*
 * XREFs of TcpComputeHashKey @ 0x1C006BF04
 * Callers:
 *     TcpMatchReceive @ 0x1C00137F0 (TcpMatchReceive.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C006BB84 (TcpFindAndReferenceTcbHelper.c)
 *     TcpMatchControlReceive @ 0x1C00AD05C (TcpMatchControlReceive.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00ADBAC (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00ADD24 (TcpFindAndReferenceSynTcb.c)
 *     TcpInitializeWildcardPortSearch @ 0x1C011E3E0 (TcpInitializeWildcardPortSearch.c)
 *     TcpSelectWildcardPort @ 0x1C011FDA8 (TcpSelectWildcardPort.c)
 * Callees:
 *     TcpEncodeIpHash @ 0x1C011DEE0 (TcpEncodeIpHash.c)
 */

__int64 TcpComputeHashKey(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, unsigned __int16 a5, ...)
{
  int v7; // ebx
  __int64 v8; // r8
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // r9
  int v12; // ebx
  unsigned __int16 v14; // [rsp+48h] [rbp+20h] BYREF
  char v15; // [rsp+58h] [rbp+30h]

  v14 = a4;
  if ( *(_QWORD *)(a2 + 48) )
    v7 = *(_DWORD *)(a2 + 48);
  else
    v7 = RtlComputeToeplitzHash(
           &TcpToeplitzHashContext,
           **(_QWORD **)(a2 + 16),
           *(unsigned __int16 *)(a1 + 72),
           *(unsigned __int16 *)(a1 + 72));
  v8 = *(unsigned __int16 *)(a1 + 72);
  if ( *(_WORD *)(a1 + 24) == 23 )
  {
    v9 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a3, v8, 0LL) ^ v7;
    if ( v15 )
    {
      v10 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v14, 2LL, 32LL);
      v11 = 34LL;
      goto LABEL_6;
    }
LABEL_11:
    v12 = TcpEncodeIpHash(v9, v14, a5, a1);
    return v12 | 0x80000000;
  }
  v9 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a3, v8, 0LL) ^ v7;
  if ( !v15 )
    goto LABEL_11;
  v10 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v14, 2LL, 8LL);
  v11 = 10LL;
LABEL_6:
  v12 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &a5, 2LL, v11) ^ v10 ^ v9;
  return v12 | 0x80000000;
}
