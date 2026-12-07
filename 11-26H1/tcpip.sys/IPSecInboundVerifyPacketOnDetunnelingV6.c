/*
 * XREFs of IPSecInboundVerifyPacketOnDetunnelingV6
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling
 * Callees:
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecInboundVerifyPacketOnDetunnelingV6(void *Source2, void *a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax

  if ( RtlCompareMemory((const void *)(a3 + 1084), Source2, 0x10uLL) != 16
    || (v6 = 0LL, RtlCompareMemory((const void *)(a3 + 1068), a2, 0x10uLL) != 16) )
  {
    v7 = WfpReportSysErrorAsNtStatus(v5, "IPSecInboundVerifyPacketOnDetunnelingV6", -1070202877);
    v6 = v7;
    if ( v7 )
    {
      WfpReportErrorIPSec(v7, "IPSecInboundVerifyPacketOnDetunnelingV6", 6664LL);
    }
  }
  return v6;
}
