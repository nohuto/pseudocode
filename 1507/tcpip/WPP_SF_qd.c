/*
 * XREFs of WPP_SF_qd @ 0x1C012F3F4
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0018740 (TcpAdvanceTcbRcvWnd.c)
 *     TcpBeginTcbSend @ 0x1C001B930 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C00433D0 (TcpTcbHeaderSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C00612EC (TcpBwUpdateCwndEstimate.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C006144C (TcpRtbNotifyBandwidthUpdate.c)
 *     RawCloseEndpoint @ 0x1C0094798 (RawCloseEndpoint.c)
 *     TcpInjectReceive @ 0x1C0121CB8 (TcpInjectReceive.c)
 *     TcpOffloadIndicateToClient @ 0x1C012D9D0 (TcpOffloadIndicateToClient.c)
 *     TcpOffloadReceiveRequest @ 0x1C012DE90 (TcpOffloadReceiveRequest.c)
 *     EQoSpProcessPolicyChange @ 0x1C014FC40 (EQoSpProcessPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C01526B0 (EQoSpCounterSetCallback.c)
 *     IpSecEspInitInbound @ 0x1C0173E10 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C0174070 (IpSecAhInitInbound.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C01FEBE0 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecUnplumbHw @ 0x1C02083A0 (IPSecUnplumbHw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qd(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           va1,
           4LL,
           0LL);
}
