/*
 * XREFs of BfeIPsecTokenValidate
 * Callers:
 *     BfeArrayValidate
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall BfeIPsecTokenValidate(_DWORD *a1)
{
  int v1; // eax
  __int64 v2; // rbx
  __int64 v3; // rax

  if ( *a1 > 1u || a1[1] > 1u || (v1 = a1[2], v1 >= 2) || (v2 = 0LL, v1 < 0) )
  {
    v3 = WfpReportSysErrorAsNtStatus((__int64)a1, "BfeIPsecTokenValidate", -1071513571);
    v2 = v3;
    if ( v3 )
    {
      WfpReportError(v3, "BfeIPsecTokenValidate");
    }
  }
  return v2;
}
