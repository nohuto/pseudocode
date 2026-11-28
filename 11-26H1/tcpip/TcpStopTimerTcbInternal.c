/*
 * XREFs of TcpStopTimerTcbInternal @ 0x1400476D0
 * Callers:
 *     TcpEndProbeTcbSend @ 0x14004D160 (TcpEndProbeTcbSend.c)
 *     TcpCreateTimeWaitTcb @ 0x1400C1EA8 (TcpCreateTimeWaitTcb.c)
 *     TcpFlushTcbDelivery @ 0x1400C318C (TcpFlushTcbDelivery.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 *     TcpIoControlTcb @ 0x1400C4770 (TcpIoControlTcb.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1400CA5F0 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpDeliverDataToClient @ 0x14013D850 (TcpDeliverDataToClient.c)
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpStopTimerTcbInternal(__int64 a1, char a2, char a3)
{
  __int64 result; // rax
  int v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF

  result = a2 & 0x7F;
  *(_DWORD *)(a1 + 4 * result + 1180) = 0;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236822 & 8) != 0 )
  {
    v4 = 0;
    return McTemplateK0pqq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             (unsigned int)&TCP_TCB_STOP_TIMER,
             (unsigned int)&v5,
             a1,
             a3,
             v4,
             a1,
             0LL);
  }
  return result;
}
