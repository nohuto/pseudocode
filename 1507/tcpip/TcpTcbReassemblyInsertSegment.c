/*
 * XREFs of TcpTcbReassemblyInsertSegment @ 0x1C00495BC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012F774 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0048FD4 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C0072C8C (TcpTcbReassemblyAllocateState.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C009CCF4 (TcpTcbReassemblyRemoveSackBlock.c)
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     TcpTcbReassemblyInsertSackBlock @ 0x1C00A267C (TcpTcbReassemblyInsertSackBlock.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00B0308 (TcpTcbReassemblySetDsack.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pqqzq @ 0x1C011C1E0 (Template_pqqzq.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012BFC4 (TcpTcbReassemblyEmptyList.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertSegment(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 *v4; // r13
  __int64 *v8; // r8
  __int64 i; // r14
  unsigned int v10; // ebp
  unsigned int v11; // ebx
  int v12; // r10d
  unsigned int v13; // r12d
  int v14; // ecx
  int v15; // edx
  int v16; // ecx
  __int64 result; // rax
  __int64 v18; // rdx
  unsigned int v19; // ebx
  __int64 v20; // r8
  unsigned int v21; // r12d
  unsigned int v22; // ebx
  __int64 v23; // rax
  __int64 v24; // rcx
  char v25; // [rsp+40h] [rbp-58h]
  _QWORD v26[2]; // [rsp+48h] [rbp-50h] BYREF

  v4 = 0LL;
  v25 = a4;
  if ( !*(_QWORD *)(a1 + 680) )
  {
    result = TcpTcbReassemblyAllocateState(a1, a2);
    if ( (_DWORD)result )
      return result;
    a4 = v25;
  }
  v8 = *(__int64 **)(a1 + 680);
  i = v8[1];
  if ( a2 )
    v10 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v10 = 0;
  if ( !i )
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, 0LL, 0LL, a4);
  v11 = a3 + v10;
  v12 = *(_DWORD *)(i + 20);
  v13 = v12 + *(_DWORD *)(i + 24);
  if ( a2 )
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v14 = 0;
  v15 = a3 + v14;
  v16 = v12 + *(_DWORD *)(i + 24);
  if ( (*(_BYTE *)(i + 16) & 1) != 0 && v15 - v16 > 0 || (a4 & 1) != 0 && v15 - v16 < 0 )
  {
    TcpTcbReassemblyEmptyList(a1);
    if ( dword_1C01C00E4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v24 = 4096LL, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
        {
          v26[0] = a1;
          v26[1] = 0LL;
          Template_pqqzq(v24, &TCP_FLUSH_REASSEMBLY, v26, a1, *(_DWORD *)(a1 + 124), 0, L"Reassembly conflict", 0);
        }
      }
    }
    return 3221225473LL;
  }
  if ( (int)(a3 - v12) < 0 )
  {
    for ( i = *v8; ; i = *(_QWORD *)i )
    {
      while ( 1 )
      {
        if ( !i )
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, (__int64)v4, (PSLIST_ENTRY)i, v25);
        v18 = *(unsigned int *)(i + 20);
        v19 = a3 + v10;
        v20 = *(unsigned int *)(i + 24);
        v21 = v18 + v20;
        if ( (int)(a3 - v18) >= 0 )
          break;
        if ( (int)(v19 - v18) <= 0 )
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, (__int64)v4, (PSLIST_ENTRY)i, v25);
        if ( (int)(v19 - v21) <= 0 )
        {
          v22 = v19 - v18;
          TcpTcbReassemblySetDsack(a1, v18, v22);
          v23 = *(_QWORD *)(a2 + 8);
          *(_DWORD *)(v23 + 24) -= v22;
          *(_DWORD *)(v23 + 88) += v22;
          v10 -= v22;
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, (__int64)v4, (PSLIST_ENTRY)i, v25);
        }
        TcpTcbReassemblySetDsack(a1, v18, v20);
        result = TcpTcbReassemblyInsertNetBufferList(
                   a1,
                   a2,
                   a3,
                   *(_DWORD *)(i + 20) - a3,
                   (__int64)v4,
                   (PSLIST_ENTRY)i,
                   0);
        if ( (_DWORD)result )
          return result;
        NetioAdvanceNetBuffer(*(_QWORD *)(a2 + 8), v21 - a3);
        v10 -= v21 - a3;
        a3 = v21;
        if ( v4 )
          i = *v4;
        else
          i = **(_QWORD **)(a1 + 680);
      }
      if ( (int)(v19 - v21) <= 0 )
        break;
      if ( (int)(a3 - v21) < 0 )
      {
        TcpTcbReassemblySetDsack(a1, a3, v21 - a3);
        NetioAdvanceNetBuffer(*(_QWORD *)(a2 + 8), v21 - a3);
        v10 -= v21 - a3;
        a3 = v21;
      }
      v4 = (__int64 *)i;
    }
    TcpTcbReassemblySetDsack(a1, a3, v10);
    goto LABEL_33;
  }
  if ( (int)(v11 - v13) <= 0 )
  {
    if ( v10 )
      TcpTcbReassemblySetDsack(a1, a3, v10);
    if ( v11 == v13 && (v25 & 1) != 0 )
      *(_BYTE *)(i + 16) |= 1u;
LABEL_33:
    TcpTcbReassemblyRemoveSackBlock(a1, i);
    TcpTcbReassemblyInsertSackBlock(a1);
    return 0LL;
  }
  if ( (int)(a3 - v13) < 0 )
  {
    if ( !a2 )
      return 3221225473LL;
    TcpTcbReassemblySetDsack(a1, a3, v13 - a3);
    NetioAdvanceNetBuffer(*(_QWORD *)(a2 + 8), v13 - a3);
    v10 -= v13 - a3;
    a3 = v13;
  }
  return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, i, 0LL, v25);
}
