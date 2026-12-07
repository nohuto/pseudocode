/*
 * XREFs of IPSecProcessAuth
 * Callers:
 *     IPSecAhProcessDataInbound
 *     IPSecAhProcessDataOutbound
 * Callees:
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecProcessAuth(__int64 a1, UCHAR *a2, ULONG a3, int a4)
{
  __int64 v4; // rbx
  void *v5; // rcx
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  __int64 v9; // rax

  v4 = 0LL;
  if ( !a4 && !*(_DWORD *)a1 )
  {
    v5 = *(void **)(a1 + 8);
    if ( v5 )
    {
      v6 = BCryptHashData(v5, a2, a3, 0);
      if ( !v6 )
      {
        return v4;
      }
      v9 = WfpReportSysErrorAsNtStatus(v7, "BCryptHashData", v6);
    }
    else
    {
      v9 = WfpReportSysErrorAsNtStatus(0LL, "IPSecProcessAuth", -1073741816);
    }
    v4 = v9;
    if ( v9 )
    {
      WfpReportErrorIPSec(v9, "IPSecProcessAuth", 586LL);
    }
  }
  return v4;
}
