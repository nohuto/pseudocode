/*
 * XREFs of WPP_SF_qDd @ 0x1C0174F04
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C0001590 (TcpLimitedTransmitTcbSend.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0018740 (TcpAdvanceTcbRcvWnd.c)
 *     TcpCcmNotifyEvent @ 0x1C0019FB0 (TcpCcmNotifyEvent.c)
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpBwManageTrackedData @ 0x1C00608F0 (TcpBwManageTrackedData.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C00612EC (TcpBwUpdateCwndEstimate.c)
 *     TcpBwStopInboundEstimation @ 0x1C0061830 (TcpBwStopInboundEstimation.c)
 *     TcpBwStartInboundEstimation @ 0x1C0072710 (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C0072860 (TcpBwStartOutboundEstimation.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00747A4 (TcpFastRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0075264 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00756D8 (TcpSackRetransmitTcbSend.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00B117C (TcpBwStopOutboundEstimation.c)
 *     TcpContinueProbeTcbSend @ 0x1C011A828 (TcpContinueProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C011AEE0 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     IPSecUnplumbHw @ 0x1C02083A0 (IPSecUnplumbHw.c)
 *     IPSecTraceIPSecSa @ 0x1C0209B18 (IPSecTraceIPSecSa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qDd(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va1; // [rsp+90h] [rbp+28h]
  va_list va2; // [rsp+98h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           va2,
           4LL,
           0LL);
}
