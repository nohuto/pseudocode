/*
 * XREFs of TcpUpdateTcbSend @ 0x1C0001A5C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0075264 (TcpContinueSpuriousRtoDetection.c)
 *     TcpEndProbeTcbSend @ 0x1C011A904 (TcpEndProbeTcbSend.c)
 *     TcpProbeTcbSend @ 0x1C011AD88 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C011AEE0 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C011AFD4 (TcpRestartTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C011B7B8 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C0076114 (TcpLocateTcbSend.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall TcpUpdateTcbSend(__int64 a1, int a2)
{
  __int64 result; // rax
  _QWORD v5[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(&v5[1], 0, 0x20uLL);
  LODWORD(v5[0]) = a2;
  TcpLocateTcbSend(a1, 0LL, v5);
  result = v5[1];
  *(_DWORD *)(a1 + 128) = v5[0];
  *(_QWORD *)(a1 + 288) = result;
  if ( result )
  {
    *(_QWORD *)(a1 + 296) = v5[2];
    *(_QWORD *)(a1 + 304) = v5[3];
    result = LODWORD(v5[4]);
    *(_DWORD *)(a1 + 312) = v5[4];
  }
  return result;
}
