/*
 * XREFs of AleQueryConnectionSioFormatRedirectRecords
 * Callers:
 *     <none>
 * Callees:
 *     AleCalculateRedirectRecordsBufferSize
 *     AleRedirectRecordsSerializeToBuffer
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall AleQueryConnectionSioFormatRedirectRecords(_QWORD *a1, _QWORD *a2, size_t a3, size_t *a4)
{
  int v8; // r8d
  __int64 result; // rax
  size_t v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = 0LL;
  if ( !a1 )
  {
    v8 = -1073741275;
    return WfpReportSysErrorAsNtStatus((__int64)a1, "AleQueryConnectionSioFormatRedirectRecords", v8);
  }
  result = AleCalculateRedirectRecordsBufferSize(a1, &v10);
  if ( !result )
  {
    if ( a3 < v10 )
    {
      *a4 = v10;
      v8 = -1073741789;
      return WfpReportSysErrorAsNtStatus((__int64)a1, "AleQueryConnectionSioFormatRedirectRecords", v8);
    }
    return AleRedirectRecordsSerializeToBuffer((__int64)a1, a2, a3, a4);
  }
  return result;
}
