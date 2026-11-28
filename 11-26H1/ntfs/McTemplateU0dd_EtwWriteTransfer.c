/*
 * XREFs of McTemplateU0dd_EtwWriteTransfer @ 0x140043524
 * Callers:
 *     NtfsReallocateReservedCompressionBuffers @ 0x14004672C (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x140046A40 (NtfsReallocateReservedUsaBuffer.c)
 *     NtfsZeroDaxRangeInternal @ 0x1400C5A28 (NtfsZeroDaxRangeInternal.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsScanMftBitmap @ 0x140260C4C (NtfsScanMftBitmap.c)
 *     NtfsQueryBadRanges @ 0x14026EC0C (NtfsQueryBadRanges.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0dd_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, int a4)
{
  _QWORD v5[6]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+90h] [rbp+18h] BYREF
  int v7; // [rsp+98h] [rbp+20h] BYREF

  v7 = a4;
  v6 = a3;
  v5[3] = 4LL;
  v5[2] = &v6;
  v5[5] = 4LL;
  v5[4] = &v7;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}
