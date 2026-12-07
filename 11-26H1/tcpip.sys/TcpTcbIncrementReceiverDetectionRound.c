/*
 * XREFs of TcpTcbIncrementReceiverDetectionRound
 * Callers:
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbIncrementReceiverDetectionRound(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 808);
  if ( (*(_DWORD *)(a1 + 808) & 0xE0000u) < 0xE0000 )
  {
    *(_DWORD *)(a1 + 808) = result ^ (result ^ (result + 0x20000)) & 0xE0000;
  }
  return result;
}
