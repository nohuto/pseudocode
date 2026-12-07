/*
 * XREFs of IPSecValidateGetSpi
 * Callers:
 *     IPSecResponderCreateSPIHndlr
 * Callees:
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecValidateGetSpi(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = 0LL;
  if ( *(int *)(a1 + 16) > 6 )
  {
    v2 = WfpReportSysErrorAsNtStatus(a1, "IPSecValidateGetSpi", -1073741811);
    v1 = v2;
    if ( v2 )
    {
      WfpReportErrorIPSec(v2, "IPSecValidateGetSpi", 158LL);
    }
  }
  return v1;
}
