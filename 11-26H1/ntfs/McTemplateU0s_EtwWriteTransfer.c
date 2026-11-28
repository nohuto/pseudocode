/*
 * XREFs of McTemplateU0s_EtwWriteTransfer @ 0x1400524B8
 * Callers:
 *     TxfConvertRmStartFailureStatusCode @ 0x140052FFC (TxfConvertRmStartFailureStatusCode.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0s_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  _QWORD v3[4]; // [rsp+30h] [rbp-38h] BYREF

  v3[3] = 35LL;
  v3[2] = "TxfConvertRmStartFailureStatusCode";
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
}
