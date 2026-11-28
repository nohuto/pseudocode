/*
 * XREFs of McTemplateK0dd_EtwWriteTransfer @ 0x14015B0BC
 * Callers:
 *     TcpipEtwCallback @ 0x14015B270 (TcpipEtwCallback.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0dd_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  _QWORD v6[6]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+98h] [rbp+20h] BYREF

  v7 = a4;
  v6[3] = 4LL;
  v6[2] = &v7;
  v6[5] = 4LL;
  v6[4] = &a5;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &SOFTWARE_RECEIVE_OFFLOAD_GLOBAL_STATE,
           &MICROSOFT_TCPIP_PROVIDER,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v6);
}
