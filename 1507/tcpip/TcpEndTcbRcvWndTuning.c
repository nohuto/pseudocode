/*
 * XREFs of TcpEndTcbRcvWndTuning @ 0x1C0061730
 * Callers:
 *     TcpBwUpdateEre @ 0x1C0060C60 (TcpBwUpdateEre.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00B1488 (TcpBwAbortAllInboundEstimation.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C001EA10 (TcpUpdateTcbEstats.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpTcbStopFineRttEstimation @ 0x1C0061814 (TcpTcbStopFineRttEstimation.c)
 *     TcpBwStopInboundEstimation @ 0x1C0061830 (TcpBwStopInboundEstimation.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbq @ 0x1C012B7AC (Template_qbqbq.c)
 */

__int64 __fastcall TcpEndTcbRcvWndTuning(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // ecx
  int v4; // ecx
  ADDRESS_FAMILY v5; // bp
  ADDRESS_FAMILY v6; // bx
  bool v7; // r14
  __int64 v8; // rdi
  UCHAR v9; // al
  __int64 v10; // rdx
  int v11; // ebx
  UCHAR v12; // al
  __int64 v13; // rdx
  int v14; // ecx
  _QWORD v15[2]; // [rsp+40h] [rbp-38h] BYREF

  if ( (*(_BYTE *)(a1 + 568) & 2) == 0 || (*(_BYTE *)(a1 + 571) & 0x40) != 0 )
    *(_DWORD *)(a1 + 536) = **(_DWORD **)(*(_QWORD *)(a1 + 664) + 72LL);
  *(_WORD *)(a1 + 552) &= ~0x200u;
  result = TcpUpdateTcbEstats(a1);
  if ( (*(_BYTE *)(a1 + 553) & 1) != 0 )
    result = TcpBwStopInboundEstimation(a1, 0LL);
  if ( (*(_BYTE *)(a1 + 552) & 0x40) != 0 )
    result = TcpTcbStopFineRttEstimation(a1);
  v3 = *(_DWORD *)(a1 + 116);
  if ( (v3 & 4) != 0
    && dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
  {
    v4 = (v3 >> 4) & 1;
    v5 = 23;
    if ( v4 )
      v6 = 23;
    else
      v6 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v7 = v4 != 0;
    if ( !v4 )
      v5 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v8 = InetFormatSockAddrAtDispatchLevel(
           *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
           v4 != 0,
           1,
           *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
           *(_WORD *)(a1 + 114));
    v15[0] = a1;
    v15[1] = 0LL;
    v9 = SOCKADDR_SIZE(v6);
    LOBYTE(v10) = v7;
    v11 = v9;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v10,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v12 = SOCKADDR_SIZE(v5);
    return Template_qbqbq(v14, (unsigned int)&TCP_AUTOTUNING_END, (unsigned int)v15, v12, v13, v11, v8, 0);
  }
  return result;
}
