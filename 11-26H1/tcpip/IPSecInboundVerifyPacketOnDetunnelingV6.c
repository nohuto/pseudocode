/*
 * XREFs of IPSecInboundVerifyPacketOnDetunnelingV6 @ 0x140269560
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1400D7254 (IPSecInboundVerifyPacketOnDetunneling.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInboundVerifyPacketOnDetunnelingV6(void *Source2, void *a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax

  if ( RtlCompareMemory((const void *)(a3 + 1084), Source2, 0x10uLL) != 16
    || (v6 = 0LL, RtlCompareMemory((const void *)(a3 + 1068), a2, 0x10uLL) != 16) )
  {
    v7 = WfpReportSysErrorAsNtStatus(v5, (int)"IPSecInboundVerifyPacketOnDetunnelingV6", -1070202877);
    v6 = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, (int)"IPSecInboundVerifyPacketOnDetunnelingV6", 6664);
  }
  return v6;
}
