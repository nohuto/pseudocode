/*
 * XREFs of TcpTcbSignalNotificationChannelEvent
 * Callers:
 *     TcpAcceptFin
 *     TcpDeliverDataToClient
 *     TcpDisconnectTcb
 *     TcpSetSockOptTcb
 *     TcpShutdownTcb
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 */

__int64 __fastcall TcpTcbSignalNotificationChannelEvent(unsigned __int64 a1, unsigned __int8 a2, int a3, int a4)
{
  int v6; // ebp
  unsigned int ProcessId; // eax
  __int64 v10; // [rsp+20h] [rbp-78h]
  unsigned int v11; // [rsp+28h] [rbp-70h]
  int v12; // [rsp+30h] [rbp-68h]
  int v13; // [rsp+38h] [rbp-60h]
  int v14; // [rsp+40h] [rbp-58h]
  int v15; // [rsp+48h] [rbp-50h]
  unsigned __int128 v16; // [rsp+50h] [rbp-48h] BYREF

  v6 = a2;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
  {
    v16 = 0LL;
    if ( (unk_140236828 & 2) != 0 )
    {
      ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 848));
      v15 = v6;
      v14 = a4;
      v13 = a3;
      v12 = *(_DWORD *)(a1 + 528);
      v11 = ProcessId;
      v10 = *(_QWORD *)(a1 + 40);
      v16 = a1;
      McTemplateK0ppqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
        (const GUID *)&v16,
        a1,
        v10,
        v11,
        v12,
        v13,
        v14,
        v15);
    }
  }
  return NetioNcmTlObjectRequest(a1 + 40, 3LL);
}
