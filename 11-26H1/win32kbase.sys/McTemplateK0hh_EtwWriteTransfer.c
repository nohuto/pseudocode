/*
 * XREFs of McTemplateK0hh_EtwWriteTransfer
 * Callers:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 *     EtwTraceBeginPointerMessageGeneration
 *     EtwTraceEndPointerMessageGeneration
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0hh_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        __int16 a4,
        __int64 a5)
{
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-48h] BYREF
  __int16 *v7; // [rsp+40h] [rbp-38h]
  __int64 v8; // [rsp+48h] [rbp-30h]
  __int64 *v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+58h] [rbp-20h]
  __int16 v11; // [rsp+98h] [rbp+20h] BYREF

  v11 = a4;
  v8 = 2LL;
  v7 = &v11;
  v10 = 2LL;
  v9 = &a5;
  return McGenEventWrite_EtwWriteTransfer(W32kControlGuid_Context, a2, &W32kControlGuid, 3u, &v6);
}
