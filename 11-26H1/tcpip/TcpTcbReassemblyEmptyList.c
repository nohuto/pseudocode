/*
 * XREFs of TcpTcbReassemblyEmptyList @ 0x1400D0FCC
 * Callers:
 *     TcpInjectFin @ 0x14002BFF8 (TcpInjectFin.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1400D19A0 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbReassemblyCheckConflicts @ 0x1400F1A40 (TcpTcbReassemblyCheckConflicts.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyRateTimeout @ 0x140169BEC (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpTcbReassemblyFreeHeader @ 0x1400D0EE0 (TcpTcbReassemblyFreeHeader.c)
 *     TcpTcbSetReassembly @ 0x1400D2590 (TcpTcbSetReassembly.c)
 */

__int64 __fastcall TcpTcbReassemblyEmptyList(__int64 a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rax
  int v4; // ecx
  __int64 result; // rax
  _QWORD *v6; // rcx

  v2 = **(_QWORD ***)(a1 + 936);
  while ( v2 )
  {
    v6 = v2;
    v2 = (_QWORD *)*v2;
    TcpTcbReassemblyFreeHeader(v6, 1);
  }
  **(_QWORD **)(a1 + 936) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = 0LL;
  *(_WORD *)(*(_QWORD *)(a1 + 936) + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL) = 0;
  v3 = *(_QWORD *)(a1 + 936);
  v4 = -*(_DWORD *)(v3 + 24);
  *(_DWORD *)(v3 + 24) = 0;
  _InterlockedAdd64(&ReassemblySize, v4);
  result = *(_QWORD *)(a1 + 936);
  if ( !*(_DWORD *)(result + 48) )
    return TcpTcbSetReassembly(a1, 0LL);
  return result;
}
