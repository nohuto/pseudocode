/*
 * XREFs of McTemplateK0pp_EtwWriteTransfer @ 0x1401B4DD8
 * Callers:
 *     NdkpiReleaseLAM @ 0x14012C2C0 (NdkpiReleaseLAM.c)
 *     NdkpiConnectEventCallback @ 0x1401B6B80 (NdkpiConnectEventCallback.c)
 *     NdkpiCreateConnector @ 0x1401B6E50 (NdkpiCreateConnector.c)
 *     NdkpiCreateMw @ 0x1401B71E0 (NdkpiCreateMw.c)
 *     NdkpiCreatePd @ 0x1401B72D0 (NdkpiCreatePd.c)
 *     NdkpiDeregisterMr @ 0x1401B79D0 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1401B7AB0 (NdkpiDisconnect.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pp_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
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
  v4[5] = 8LL;
  va_copy((va_list)&v4[4], va1);
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v4);
}
