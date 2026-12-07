/*
 * XREFs of McTemplateK0nq_EtwWriteTransfer
 * Callers:
 *     EtwTraceUIPISystemError
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0nq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+40h] [rbp-38h]
  __int64 v9; // [rsp+48h] [rbp-30h]
  __int64 *v10; // [rsp+50h] [rbp-28h]
  __int64 v11; // [rsp+58h] [rbp-20h]

  v8 = a5;
  v9 = 36LL;
  v10 = &a6;
  v11 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           W32kControlGuid_Context,
           (const EVENT_DESCRIPTOR *)"\t",
           &W32kControlGuid,
           3u,
           &v7);
}
