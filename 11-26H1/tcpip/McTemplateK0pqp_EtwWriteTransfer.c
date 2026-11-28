/*
 * XREFs of McTemplateK0pqp_EtwWriteTransfer @ 0x1401545EC
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 *     TcpDisconnectTcb @ 0x1400C2280 (TcpDisconnectTcb.c)
 *     TcpIoControlTcb @ 0x1400C4770 (TcpIoControlTcb.c)
 *     NdkpiCreateMr @ 0x1401314A0 (NdkpiCreateMr.c)
 *     NdkpiCloseMr @ 0x140135AA0 (NdkpiCloseMr.c)
 *     NdkpiCloseConnector @ 0x1401B6160 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1401B6220 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1401B62F0 (NdkpiCloseListener.c)
 *     NdkpiCloseMw @ 0x1401B63B0 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1401B6470 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1401B6530 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1401B65F0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1401B66B0 (NdkpiCloseSrq.c)
 *     NdkpiResizeCq @ 0x1401B8A50 (NdkpiResizeCq.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqp_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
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
  v6 = &v12;
  v9 = 4LL;
  va_copy(v8, va);
  va_copy(v10, va1);
  v11 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v5);
}
