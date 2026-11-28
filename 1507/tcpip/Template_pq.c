/*
 * XREFs of Template_pq @ 0x1C011BABC
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C003F2D8 (TcpRetransmitTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C006B900 (TcpProcessConnectCompleteLoopback.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0075264 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00755E4 (TcpTerminateSpuriousRtoDetection.c)
 *     NdkpiArmCq @ 0x1C01864A0 (NdkpiArmCq.c)
 *     NdkpiCqNotificationCallback @ 0x1C0187440 (NdkpiCqNotificationCallback.c)
 *     NdkpiSrqNotificationCallback @ 0x1C0189B10 (NdkpiSrqNotificationCallback.c)
 *     ndkpiCloseCompletionCore @ 0x1C018AE10 (ndkpiCloseCompletionCore.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS Template_pq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  va_list v4; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-30h]
  int v6; // [rsp+3Ch] [rbp-2Ch]
  va_list v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]
  __int64 v10; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  va_list va1; // [rsp+90h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy(v4, va);
  v6 = 0;
  v5 = 8;
  va_copy(v7, va1);
  v9 = 0;
  v8 = 4;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)&v4);
}
