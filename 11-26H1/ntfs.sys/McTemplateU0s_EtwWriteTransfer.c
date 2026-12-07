/*
 * XREFs of McTemplateU0s_EtwWriteTransfer
 * Callers:
 *     TxfConvertRmStartFailureStatusCode
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateU0s_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF
  const char *v4; // [rsp+40h] [rbp-28h]
  __int64 v5; // [rsp+48h] [rbp-20h]

  v5 = 35LL;
  v4 = "TxfConvertRmStartFailureStatusCode";
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 2u, &v3);
}
