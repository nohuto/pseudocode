/*
 * XREFs of TcpTcbIncrementReceiverDetectionRound @ 0x14010BE80
 * Callers:
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbIncrementReceiverDetectionRound(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 808);
  if ( (*(_DWORD *)(a1 + 808) & 0xE0000u) < 0xE0000 )
    *(_DWORD *)(a1 + 808) = result ^ (result ^ (result + 0x20000)) & 0xE0000;
  return result;
}
