/*
 * XREFs of TcpTcbReassemblyDsackPending @ 0x14010CAC0
 * Callers:
 *     TcpInjectFin @ 0x14002BFF8 (TcpInjectFin.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTcbReassemblyDsackPending(__int64 a1)
{
  return (*(_DWORD *)(a1 + 124) & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL);
}
