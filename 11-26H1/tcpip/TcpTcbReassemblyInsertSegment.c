/*
 * XREFs of TcpTcbReassemblyInsertSegment @ 0x1400D19A0
 * Callers:
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1400D0DA4 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     TcpTcbReassemblyEmptyList @ 0x1400D0FCC (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblySetDsack @ 0x1400D12F0 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400D1D10 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyAllocateState @ 0x1400D29E8 (TcpTcbReassemblyAllocateState.c)
 *     TcpTcbReassemblyReinsertSackBlock @ 0x1400D37B4 (TcpTcbReassemblyReinsertSackBlock.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x14012A940 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertSegment(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v8; // rcx
  __int64 v9; // rbp
  int v10; // r12d
  int v11; // edx
  unsigned int v12; // r15d
  int v13; // r8d
  int v14; // eax
  __int64 result; // rax
  unsigned int *Entry; // r15
  __int64 v17; // rdi
  __int64 v18; // rdx
  unsigned int v19; // ecx
  int v20; // r8d
  unsigned int v21; // ebp
  unsigned int **v22; // r15
  __int64 v23; // rax
  int v24; // [rsp+20h] [rbp-78h]
  int v25; // [rsp+40h] [rbp-58h]
  _QWORD v26[2]; // [rsp+48h] [rbp-50h] BYREF

  if ( !*(_QWORD *)(a1 + 936) )
  {
    result = TcpTcbReassemblyAllocateState();
    if ( (_DWORD)result )
      return result;
  }
  v8 = *(_QWORD *)(a1 + 936);
  v9 = *(_QWORD *)(v8 + 8);
  if ( a2 )
    v10 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v10 = 0;
  if ( !v9 )
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, 0LL, 0LL, a4);
  v11 = *(_DWORD *)(v9 + 20);
  v12 = v11 + *(_DWORD *)(v9 + 24);
  if ( a2 )
    v13 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v13 = 0;
  v14 = a3 + v13 - v12;
  if ( (*(_BYTE *)(v9 + 16) & 1) != 0 && v14 > 0 || (a4 & 1) != 0 && v14 < 0 )
  {
    TcpTcbReassemblyEmptyList(a1);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236823 & 4) != 0 )
    {
      v24 = *(_DWORD *)(a1 + 136);
      v26[1] = 0LL;
      v26[0] = a1;
      McTemplateK0pqqzq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_FLUSH_REASSEMBLY,
        (unsigned int)v26,
        a1,
        v24);
    }
    return 3221225473LL;
  }
  if ( (int)(a3 - v11) < 0 )
  {
    Entry = *(unsigned int **)v8;
    v17 = 0LL;
    v26[0] = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !Entry )
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, v17, Entry, a4);
        v18 = Entry[5];
        v19 = a3 + v10;
        v20 = Entry[6];
        v21 = v20 + v18;
        if ( (int)(a3 - v18) >= 0 )
          break;
        v25 = v19 - v18;
        if ( (int)(v19 - v18) <= 0 )
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, v17, Entry, a4);
        if ( (int)(v19 - v21) <= 0 )
        {
          TcpTcbReassemblySetDsack(a1, v18, v19 - v18);
          v23 = *(_QWORD *)(a2 + 8);
          *(_DWORD *)(v23 + 24) -= v25;
          *(_DWORD *)(v23 + 88) += v25;
          v10 -= v25;
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, v17, Entry, a4);
        }
        TcpTcbReassemblySetDsack(a1, v18, v20);
        result = TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, Entry[5] - a3, v17, Entry, 0);
        if ( (_DWORD)result )
          return result;
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v21 - a3);
        v10 -= v21 - a3;
        a3 = v21;
        v17 = v26[0];
        v22 = (unsigned int **)v26[0];
        if ( !v26[0] )
          v22 = *(unsigned int ***)(a1 + 936);
        Entry = *v22;
      }
      if ( (int)(v19 - v21) <= 0 )
        break;
      if ( (int)(a3 - v21) < 0 )
      {
        TcpTcbReassemblySetDsack(a1, a3, v21 - a3);
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v21 - a3);
        v10 -= v21 - a3;
        a3 = v21;
      }
      v17 = (__int64)Entry;
      v26[0] = Entry;
      Entry = *(unsigned int **)Entry;
    }
    TcpTcbReassemblySetDsack(a1, a3, v10);
    TcpTcbReassemblyReinsertSackBlock(a1, Entry);
    return 0LL;
  }
  else
  {
    if ( (int)(a3 + v10 - v12) > 0 )
    {
      if ( (int)(a3 - v12) < 0 )
      {
        if ( !a2 )
          return 3221225473LL;
        TcpTcbReassemblySetDsack(a1, a3, v12 - a3);
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v12 - a3);
        v10 -= v12 - a3;
        a3 = v12;
      }
      return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, v9, 0LL, a4);
    }
    if ( v10 )
      TcpTcbReassemblySetDsack(a1, a3, v10);
    if ( a3 + v10 == v12 && (a4 & 1) != 0 )
      *(_BYTE *)(v9 + 16) |= 1u;
    TcpTcbReassemblyReinsertSackBlock(a1, v9);
    return 0LL;
  }
}
