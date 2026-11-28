/*
 * XREFs of McTemplateK0pq_EtwWriteTransfer @ 0x1400B09E4
 * Callers:
 *     TcpComputeRtoTcbSend @ 0x1400335E0 (TcpComputeRtoTcbSend.c)
 *     TcpRtoTimeout @ 0x14004502C (TcpRtoTimeout.c)
 *     TcpRetransmitTimeout @ 0x140045EB4 (TcpRetransmitTimeout.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1400B2164 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400B240C (TcpContinueSpuriousRtoDetection.c)
 *     NdkpiCqNotificationCallback @ 0x1401265B0 (NdkpiCqNotificationCallback.c)
 *     NdkpiArmCq @ 0x14012ABD0 (NdkpiArmCq.c)
 *     TcpHandleServerSideFastopenOption @ 0x1401649A8 (TcpHandleServerSideFastopenOption.c)
 *     NdkpiDisconnectEventCallbackEx @ 0x1401B7C10 (NdkpiDisconnectEventCallbackEx.c)
 *     NdkpiSrqNotificationCallback @ 0x1401B8B30 (NdkpiSrqNotificationCallback.c)
 *     ndkpiCloseCompletionCore @ 0x1401B8CF0 (ndkpiCloseCompletionCore.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD v4[6]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  v4[3] = 8LL;
  va_copy((va_list)&v4[2], va);
  v4[5] = 4LL;
  va_copy((va_list)&v4[4], va1);
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v4);
}
