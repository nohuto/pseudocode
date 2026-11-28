/*
 * XREFs of IPsecValidateAuthInfo @ 0x140273A64
 * Callers:
 *     IPSecValidateRequestedOperations @ 0x140273898 (IPSecValidateRequestedOperations.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecIsOperationAesGcm @ 0x14027E210 (IPSecIsOperationAesGcm.c)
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
    v3 = WfpReportSysErrorAsNtStatus(a1, (int)"IPsecValidateAuthInfo", -1073741811);
    v1 = v3;
    if ( v3 )
      WfpReportErrorIPSec(v3, (int)"IPsecValidateAuthInfo", 214);
  }
  return v1;
}
