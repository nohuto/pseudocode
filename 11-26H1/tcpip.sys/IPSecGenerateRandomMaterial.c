/*
 * XREFs of IPSecGenerateRandomMaterial
 * Callers:
 *     IpSecEspInitOutbound
 *     IPSecGenerateIV
 *     IPSecGenerateUniqueRandomSPI
 * Callees:
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecGenerateRandomMaterial(PUCHAR pbBuffer, ULONG cbBuffer)
{
  __int64 v2; // rbx
  NTSTATUS v3; // eax
  __int64 v4; // rcx
  __int64 v6; // rax

  v2 = 0LL;
  v3 = BCryptGenRandom(gIPsecRngAlgHandle, pbBuffer, cbBuffer, 0);
  if ( v3 )
  {
    v6 = WfpReportSysErrorAsNtStatus(v4, "BCryptGenRandom", v3);
    v2 = v6;
    if ( v6 )
    {
      WfpReportErrorIPSec(v6, "IPSecGenerateRandomMaterial", 352LL);
    }
  }
  return v2;
}
