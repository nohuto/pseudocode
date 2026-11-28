/*
 * XREFs of TcpTcbSignalNotificationChannelEvent @ 0x1400C33B4
 * Callers:
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1400C2280 (TcpDisconnectTcb.c)
 *     TcpAcceptFin @ 0x1400C2C90 (TcpAcceptFin.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 *     TcpDeliverDataToClient @ 0x14013D850 (TcpDeliverDataToClient.c)
 * Callees:
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140119880 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpTcbSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2, char a3, char a4)
{
  int v6; // ebp
  char ProcessId; // al
  int v10; // [rsp+48h] [rbp-50h]
  __int128 v11; // [rsp+50h] [rbp-48h] BYREF

  v6 = a2;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
  {
    v11 = 0LL;
    if ( (byte_140236828 & 2) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 848));
      v10 = v6;
      McTemplateK0ppqqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
        (unsigned int)&v11,
        a1,
        *(_QWORD *)(a1 + 40),
        ProcessId,
        *(_DWORD *)(a1 + 528),
        a3,
        a4,
        v10,
        a1,
        0LL);
    }
  }
  return NetioNcmTlObjectRequest(a1 + 40, 3LL);
}
