/*
 * XREFs of TcpTcbReassemblyDsackPending
 * Callers:
 *     TcpInjectFin
 *     TcpTcbCarefulDatagram
 *     TcpTcbHeaderSend
 * Callees:
 *     <none>
 */

bool __fastcall TcpTcbReassemblyDsackPending(__int64 a1)
{
  return (*(_DWORD *)(a1 + 124) & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL);
}
