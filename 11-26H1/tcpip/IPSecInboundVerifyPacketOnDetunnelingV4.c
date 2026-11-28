/*
 * XREFs of IPSecInboundVerifyPacketOnDetunnelingV4 @ 0x1402810E0
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1400D7254 (IPSecInboundVerifyPacketOnDetunneling.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInboundVerifyPacketOnDetunnelingV4(unsigned int *a1, unsigned int *a2, int a3, __int64 a4)
{
  unsigned int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v8; // rax

  v4 = *a1;
  v5 = *a2;
  if ( !a3 )
  {
    v4 = _byteswap_ulong(v4);
    v5 = _byteswap_ulong(v5);
  }
  if ( v4 != *(_DWORD *)(a4 + 1072) || (v6 = 0LL, (_DWORD)v5 != *(_DWORD *)(a4 + 1068)) )
  {
    v8 = WfpReportSysErrorAsNtStatus(v5, (int)"IPSecInboundVerifyPacketOnDetunnelingV4", -1070202877);
    v6 = v8;
    if ( v8 )
      WfpReportErrorIPSec(v8, (int)"IPSecInboundVerifyPacketOnDetunnelingV4", 6626);
  }
  return v6;
}
