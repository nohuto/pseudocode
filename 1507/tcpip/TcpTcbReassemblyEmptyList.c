/*
 * XREFs of TcpTcbReassemblyEmptyList @ 0x1C012BFC4
 * Callers:
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C00495BC (TcpTcbReassemblyInsertSegment.c)
 *     TcpInjectFin @ 0x1C0121A0C (TcpInjectFin.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C012C0C8 (TcpTcbReassemblyRateTimeout.c)
 *     TcpInitiateOffload @ 0x1C012C95C (TcpInitiateOffload.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C0046980 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C009CC40 (TcpTcbReassemblyFreeHeader.c)
 */

__int16 __fastcall TcpTcbReassemblyEmptyList(__int64 a1, __int64 a2, __int64 a3)
{
  _SLIST_ENTRY *v4; // rbx
  _SLIST_ENTRY *v5; // rcx
  __int64 v6; // rcx
  int v7; // edx
  __int16 result; // ax

  v4 = **(_SLIST_ENTRY ***)(a1 + 680);
  while ( v4 )
  {
    v5 = v4;
    LOBYTE(a2) = 1;
    v4 = v4->Next;
    TcpTcbReassemblyFreeHeader(v5, a2);
  }
  **(_QWORD **)(a1 + 680) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 680) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 680) + 16LL) = 0LL;
  *(_WORD *)(*(_QWORD *)(a1 + 680) + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 680) + 28LL) = 0;
  v6 = *(_QWORD *)(a1 + 680);
  v7 = -*(_DWORD *)(v6 + 24);
  *(_DWORD *)(v6 + 24) = 0;
  result = _InterlockedExchangeAdd64(&ReassemblySize, v7);
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 680) + 48LL) )
    return TcpTcbSetReassembly(a1, 0, a3);
  return result;
}
