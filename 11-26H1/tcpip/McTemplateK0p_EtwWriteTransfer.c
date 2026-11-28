/*
 * XREFs of McTemplateK0p_EtwWriteTransfer @ 0x1400E0A40
 * Callers:
 *     RawCloseEndpoint @ 0x140004B58 (RawCloseEndpoint.c)
 *     TcpTlProviderReleaseIndicationListCalloutRoutine @ 0x1400E0980 (TcpTlProviderReleaseIndicationListCalloutRoutine.c)
 *     TcpCreateAndConnectTcb @ 0x1401116B0 (TcpCreateAndConnectTcb.c)
 *     TlRdmaProviderCloseNDKAdapter @ 0x1401B49B0 (TlRdmaProviderCloseNDKAdapter.c)
 *     NdkpiDisconnectEventCallback @ 0x1401B7B90 (NdkpiDisconnectEventCallback.c)
 *     NdkpiFlush @ 0x1401B7CA0 (NdkpiFlush.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0p_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4)
{
  _QWORD v5[4]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+88h] [rbp+20h] BYREF

  v6 = a4;
  v5[3] = 8LL;
  v5[2] = &v6;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
}
