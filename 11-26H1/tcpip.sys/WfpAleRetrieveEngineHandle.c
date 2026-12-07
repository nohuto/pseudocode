/*
 * XREFs of WfpAleRetrieveEngineHandle
 * Callers:
 *     WfpAlepSecureSocketAddAsync
 *     WfpAlepSecureSocketDeleteAsync
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleRetrieveEngineHandle(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx

  if ( (_DWORD)engineData == 2 )
  {
    v2 = 0LL;
    *a1 = *((_QWORD *)&engineData + 1);
  }
  else
  {
    *a1 = 0LL;
    v1 = WfpReportSysErrorAsNtStatus((__int64)a1, "WfpAleRetrieveEngineHandle", -1073741823);
    v2 = v1;
    if ( v1 )
    {
      WfpReportError(v1, "WfpAleRetrieveEngineHandle");
    }
  }
  return v2;
}
