/*
 * XREFs of TcpUpdateTcbSend @ 0x14004E790
 * Callers:
 *     TcpRtoTimeout @ 0x14004502C (TcpRtoTimeout.c)
 *     TcpEndProbeTcbSend @ 0x14004D160 (TcpEndProbeTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400B240C (TcpContinueSpuriousRtoDetection.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1400CA5F0 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpProbeTcbSend @ 0x1401315EC (TcpProbeTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x140163E00 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x14004F640 (TcpLocateTcbSend.c)
 */

__int64 __fastcall TcpUpdateTcbSend(__int64 a1, int a2)
{
  __int64 result; // rax
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+40h] [rbp-18h]

  v4 = 0LL;
  LODWORD(v4) = a2;
  v6 = 0LL;
  v5 = 0LL;
  TcpLocateTcbSend(a1, 0LL, &v4);
  result = *((_QWORD *)&v4 + 1);
  *(_DWORD *)(a1 + 140) = v4;
  *(_QWORD *)(a1 + 472) = result;
  if ( result )
  {
    *(_OWORD *)(a1 + 480) = v5;
    result = (unsigned int)v6;
    *(_DWORD *)(a1 + 496) = v6;
  }
  return result;
}
