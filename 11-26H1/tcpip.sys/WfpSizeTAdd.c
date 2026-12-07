/*
 * XREFs of WfpSizeTAdd
 * Callers:
 *     AleCalculateRedirectRecordsBufferSize
 *     WfpAlepCopyCredentialData
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpSizeTAdd(unsigned __int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx

  if ( a1 <= ~a2 )
  {
    v4 = 0LL;
    *a3 = a2 + a1;
  }
  else
  {
    v3 = WfpReportSysErrorAsNtStatus(a1, "WfpSizeTAdd", -1073741675);
    v4 = v3;
    if ( v3 )
    {
      WfpReportError(v3, "WfpSizeTAdd");
    }
  }
  return v4;
}
