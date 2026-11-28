/*
 * XREFs of IPSecGenerateRandomMaterial @ 0x14027ABB8
 * Callers:
 *     IPSecGenerateUniqueRandomSPI @ 0x140279734 (IPSecGenerateUniqueRandomSPI.c)
 *     IPSecGenerateIV @ 0x140279E20 (IPSecGenerateIV.c)
 *     IpSecEspInitOutbound @ 0x140279FA0 (IpSecEspInitOutbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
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
    v6 = WfpReportSysErrorAsNtStatus(v4, (int)"BCryptGenRandom", v3);
    v2 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, (int)"IPSecGenerateRandomMaterial", 352);
  }
  return v2;
}
