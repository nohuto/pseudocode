/*
 * XREFs of McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpProcessFastDatagramBatch @ 0x14002E670 (TcpProcessFastDatagramBatch.c)
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpTcbChangeFastopenState @ 0x140043D90 (TcpTcbChangeFastopenState.c)
 *     TcpRtoTimeout @ 0x14004502C (TcpRtoTimeout.c)
 *     TcpStopTimerTcbInternal @ 0x1400476D0 (TcpStopTimerTcbInternal.c)
 *     TcpProcessExpiredTcbTimers @ 0x140047760 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbAcceptDatagram @ 0x140048810 (TcpTcbAcceptDatagram.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400496B0 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpEndProbeTcbSend @ 0x14004D160 (TcpEndProbeTcbSend.c)
 *     TcpEnterLossRecovery @ 0x14004DCB8 (TcpEnterLossRecovery.c)
 *     TcpTcbChangeCongestionState @ 0x14004DF38 (TcpTcbChangeCongestionState.c)
 *     TcpFastRetransmitTcbSend @ 0x14004E34C (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x140050310 (TcpSackRetransmitTcbSend.c)
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpFlushDelay @ 0x140054210 (TcpFlushDelay.c)
 *     TcpLimitedTransmitTcbSend @ 0x1400B3AB4 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1400B3F40 (TcpTcbKeepAliveSend.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1400BE3B0 (TcpCreateAndConnectTcbComplete.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 *     TcpBeginProbeTcbSend @ 0x1400D1074 (TcpBeginProbeTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1400D2590 (TcpTcbSetReassembly.c)
 *     TcpDequeueTcbInput @ 0x1400DD540 (TcpDequeueTcbInput.c)
 *     NdkpiReject @ 0x1401B89A0 (NdkpiReject.c)
 *     ndkpiRequestCompletionCore @ 0x1401B8F54 (ndkpiRequestCompletionCore.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v6; // [rsp+40h] [rbp-40h]
  __int64 v7; // [rsp+48h] [rbp-38h]
  va_list v8; // [rsp+50h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-28h]
  va_list v10; // [rsp+60h] [rbp-20h]
  __int64 v11; // [rsp+68h] [rbp-18h]
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va; // [rsp+B0h] [rbp+30h]
  va_list va1; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v13 = va_arg(va1, _QWORD);
  v12 = a4;
  v7 = 8LL;
  v9 = 4LL;
  v6 = &v12;
  va_copy(v8, va);
  va_copy(v10, va1);
  v11 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v5);
}
