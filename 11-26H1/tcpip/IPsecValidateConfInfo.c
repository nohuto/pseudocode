/*
 * XREFs of IPsecValidateConfInfo @ 0x140273AE8
 * Callers:
 *     IPSecValidateRequestedOperations @ 0x140273898 (IPSecValidateRequestedOperations.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecValidateConfInfo(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  if ( !a1
    || (unsigned __int8)(*(_BYTE *)a1 - 1) > 4u
    || (unsigned __int8)(*(_BYTE *)(a1 + 1) - 1) > 7u
    || !*(_WORD *)(a1 + 8)
    || (v1 = 0LL, !*(_QWORD *)(a1 + 16)) )
  {
    v2 = WfpReportSysErrorAsNtStatus(a1, (int)"IPsecValidateConfInfo", -1073741811);
    v1 = v2;
    if ( v2 )
      WfpReportErrorIPSec(v2, (int)"IPsecValidateConfInfo", 260);
  }
  return v1;
}
