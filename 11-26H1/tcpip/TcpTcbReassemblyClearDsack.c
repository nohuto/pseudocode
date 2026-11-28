/*
 * XREFs of TcpTcbReassemblyClearDsack @ 0x1400D12B0
 * Callers:
 *     TcpOptionsForTcbAckSend @ 0x140056230 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1400D2590 (TcpTcbSetReassembly.c)
 */

__int64 __fastcall TcpTcbReassemblyClearDsack(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 124);
  if ( (result & 0x10) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 936) + 44LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL) = 0;
    result = *(_QWORD *)(a1 + 936);
    if ( !*(_WORD *)(result + 32) )
      return TcpTcbSetReassembly(a1, 0LL);
  }
  return result;
}
