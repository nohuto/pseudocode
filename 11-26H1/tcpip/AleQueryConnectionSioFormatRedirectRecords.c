/*
 * XREFs of AleQueryConnectionSioFormatRedirectRecords @ 0x140174CF0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1401746AC (AleCalculateRedirectRecordsBufferSize.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x140174D6C (AleRedirectRecordsSerializeToBuffer.c)
 */

__int64 __fastcall AleQueryConnectionSioFormatRedirectRecords(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 *a4)
{
  int v8; // r8d
  __int64 result; // rax
  unsigned __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = 0LL;
  if ( !a1 )
  {
    v8 = -1073741275;
    return WfpReportSysErrorAsNtStatus((__int64)a1, (int)"AleQueryConnectionSioFormatRedirectRecords", v8);
  }
  result = AleCalculateRedirectRecordsBufferSize(a1, (__int64 *)&v10);
  if ( !result )
  {
    if ( a3 < v10 )
    {
      *a4 = v10;
      v8 = -1073741789;
      return WfpReportSysErrorAsNtStatus((__int64)a1, (int)"AleQueryConnectionSioFormatRedirectRecords", v8);
    }
    return AleRedirectRecordsSerializeToBuffer(a1, a2, a3, a4);
  }
  return result;
}
