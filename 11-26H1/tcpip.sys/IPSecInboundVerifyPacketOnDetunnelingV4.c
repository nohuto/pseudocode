/*
 * XREFs of IPSecInboundVerifyPacketOnDetunnelingV4
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling
 * Callees:
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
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
    v8 = WfpReportSysErrorAsNtStatus(v5, "IPSecInboundVerifyPacketOnDetunnelingV4", -1070202877);
    v6 = v8;
    if ( v8 )
    {
      WfpReportErrorIPSec(v8, "IPSecInboundVerifyPacketOnDetunnelingV4", 6626LL);
    }
  }
  return v6;
}
