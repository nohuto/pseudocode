/*
 * XREFs of IPsecValidateAuthInfo
 * Callers:
 *     IPSecValidateRequestedOperations
 * Callees:
 *     IPSecIsOperationAesGcm
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecValidateAuthInfo(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // r8d
  __int64 v3; // rax

  if ( !a1
    || *(_BYTE *)a1 >= 6u
    || *(_BYTE *)(a1 + 1) >= 6u
    || ((v1 = 0LL, !(unsigned int)IPSecIsOperationAesGcm(a1, 0LL)) || v2 != 4)
    && (!*(_WORD *)(a1 + 8) || !*(_QWORD *)(a1 + 16)) )
  {
    v3 = WfpReportSysErrorAsNtStatus(a1, "IPsecValidateAuthInfo", -1073741811);
    v1 = v3;
    if ( v3 )
    {
      WfpReportErrorIPSec(v3, "IPsecValidateAuthInfo", 214LL);
    }
  }
  return v1;
}
