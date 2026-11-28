/*
 * XREFs of BfeIPsecTokenValidate @ 0x1401A2464
 * Callers:
 *     BfeArrayValidate @ 0x1401A230C (BfeArrayValidate.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 __fastcall BfeIPsecTokenValidate(_DWORD *a1)
{
  int v1; // eax
  __int64 v2; // rbx
  __int64 v3; // rax

  if ( *a1 > 1u || a1[1] > 1u || (v1 = a1[2], v1 >= 2) || (v2 = 0LL, v1 < 0) )
  {
    v3 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"BfeIPsecTokenValidate", -1071513571);
    v2 = v3;
    if ( v3 )
      WfpReportError(v3, "BfeIPsecTokenValidate");
  }
  return v2;
}
