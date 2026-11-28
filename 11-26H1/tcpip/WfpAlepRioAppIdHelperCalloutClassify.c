/*
 * XREFs of WfpAlepRioAppIdHelperCalloutClassify @ 0x14017D6F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepRioAppIdHelperCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  __int64 v7; // rcx
  __int64 result; // rax

  *a7 = 8198;
  v7 = *(_QWORD *)(a2 + 560);
  if ( !v7 )
    return WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAlepRioAppIdHelperCalloutClassify", -1073741811);
  result = 0LL;
  _InterlockedOr((volatile signed __int32 *)(v7 + 52), 0x200000u);
  return result;
}
