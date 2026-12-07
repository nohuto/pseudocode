/*
 * XREFs of TcpTcbReassemblyInsertSegment
 * Callers:
 *     TcpCanonicalizeUrgentTcbDatagram
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqzq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     TcpTcbReassemblyAllocateState
 *     TcpTcbReassemblyEmptyList
 *     TcpTcbReassemblyInsertNetBufferList
 *     TcpTcbReassemblyReinsertSackBlock
 *     TcpTcbReassemblySetDsack
 */

__int64 __fastcall TcpTcbReassemblyInsertSegment(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v8; // rcx
  __int64 v9; // rbp
  unsigned int v10; // r12d
  int v11; // edx
  unsigned int v12; // r15d
  int v13; // r8d
  int v14; // eax
  __int64 result; // rax
  _DWORD *v16; // r15
  __int64 v17; // rdi
  int v18; // edx
  unsigned int v19; // ecx
  int v20; // r8d
  unsigned int v21; // ebp
  _DWORD **v22; // r15
  __int64 v23; // rax
  int v24; // [rsp+20h] [rbp-78h]
  unsigned int v25; // [rsp+40h] [rbp-58h]
  unsigned __int128 v26; // [rsp+48h] [rbp-50h] BYREF

  if ( !*(_QWORD *)(a1 + 936) )
  {
    result = TcpTcbReassemblyAllocateState(a1);
    if ( (_DWORD)result )
    {
      return result;
    }
  }
  v8 = *(_QWORD *)(a1 + 936);
  v9 = *(_QWORD *)(v8 + 8);
  if ( a2 )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  }
  else
  {
    v10 = 0;
  }
  if ( !v9 )
  {
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, 0LL, 0LL, a4);
  }
  v11 = *(_DWORD *)(v9 + 20);
  v12 = v11 + *(_DWORD *)(v9 + 24);
  if ( a2 )
  {
    v13 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  }
  else
  {
    v13 = 0;
  }
  v14 = a3 + v13 - v12;
  if ( (*(_BYTE *)(v9 + 16) & 1) != 0 && v14 > 0 || (a4 & 1) != 0 && v14 < 0 )
  {
    TcpTcbReassemblyEmptyList(a1);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236823 & 4) != 0 )
    {
      v24 = *(_DWORD *)(a1 + 136);
      v26 = (unsigned __int64)a1;
      McTemplateK0pqqzq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_FLUSH_REASSEMBLY,
        (const GUID *)&v26,
        a1,
        v24);
    }
    return 3221225473LL;
  }
  if ( (int)(a3 - v11) < 0 )
  {
    v16 = *(_DWORD **)v8;
    v17 = 0LL;
    *(_QWORD *)&v26 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v16 )
        {
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, v17, v16, a4);
        }
        v18 = v16[5];
        v19 = a3 + v10;
        v20 = v16[6];
        v21 = v20 + v18;
        if ( (int)(a3 - v18) >= 0 )
        {
          break;
        }
        v25 = v19 - v18;
        if ( (int)(v19 - v18) <= 0 )
        {
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, v17, v16, a4);
        }
        if ( (int)(v19 - v21) <= 0 )
        {
          TcpTcbReassemblySetDsack(a1, v18, v19 - v18);
          v23 = *(_QWORD *)(a2 + 8);
          *(_DWORD *)(v23 + 24) -= v25;
          *(_DWORD *)(v23 + 88) += v25;
          v10 -= v25;
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, v17, v16, a4);
        }
        TcpTcbReassemblySetDsack(a1, v18, v20);
        result = TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v16[5] - a3, v17, v16, 0);
        if ( (_DWORD)result )
        {
          return result;
        }
        NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a2 + 8), v21 - a3);
        v10 -= v21 - a3;
        a3 = v21;
        v17 = v26;
        v22 = (_DWORD **)v26;
        if ( !(_QWORD)v26 )
        {
          v22 = *(_DWORD ***)(a1 + 936);
        }
        v16 = *v22;
      }
      if ( (int)(v19 - v21) <= 0 )
      {
        break;
      }
      if ( (int)(a3 - v21) < 0 )
      {
        TcpTcbReassemblySetDsack(a1, a3, v21 - a3);
        NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a2 + 8), v21 - a3);
        v10 -= v21 - a3;
        a3 = v21;
      }
      v17 = (__int64)v16;
      *(_QWORD *)&v26 = v16;
      v16 = *(_DWORD **)v16;
    }
    TcpTcbReassemblySetDsack(a1, a3, v10);
    TcpTcbReassemblyReinsertSackBlock(a1, (__int64)v16);
    return 0LL;
  }
  else
  {
    if ( (int)(a3 + v10 - v12) > 0 )
    {
      if ( (int)(a3 - v12) < 0 )
      {
        if ( !a2 )
        {
          return 3221225473LL;
        }
        TcpTcbReassemblySetDsack(a1, a3, v12 - a3);
        NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a2 + 8), v12 - a3);
        v10 -= v12 - a3;
        a3 = v12;
      }
      return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, v9, 0LL, a4);
    }
    if ( v10 )
    {
      TcpTcbReassemblySetDsack(a1, a3, v10);
    }
    if ( a3 + v10 == v12 && (a4 & 1) != 0 )
    {
      *(_BYTE *)(v9 + 16) |= 1u;
    }
    TcpTcbReassemblyReinsertSackBlock(a1, v9);
    return 0LL;
  }
}
