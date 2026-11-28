/*
 * XREFs of McTemplateU0di_EtwWriteTransfer @ 0x140043FF8
 * Callers:
 *     NtfsWriteZerosToPages @ 0x1400C4FD4 (NtfsWriteZerosToPages.c)
 *     NtfsZeroDaxRange @ 0x1400C5454 (NtfsZeroDaxRange.c)
 *     NtfsZeroDaxRangeMultiThread @ 0x1400C618C (NtfsZeroDaxRangeMultiThread.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0di_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, ...)
{
  _QWORD v4[6]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+90h] [rbp+18h] BYREF
  va_list va; // [rsp+98h] [rbp+20h] BYREF

  va_start(va, a3);
  v5 = a3;
  v4[3] = 4LL;
  v4[2] = &v5;
  v4[5] = 8LL;
  va_copy((va_list)&v4[4], va);
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v4);
}
