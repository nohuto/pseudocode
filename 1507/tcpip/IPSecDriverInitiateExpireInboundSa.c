/*
 * XREFs of IPSecDriverInitiateExpireInboundSa @ 0x1C01FDFB8
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C01FD138 (IPSecAddOutboundSa.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C01FE724 (IPSecOptionalProcessSaIdle.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     IPSecRefOffloadParams @ 0x1C01F2144 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1C01FDAA4 (IPSecDeRefSa.c)
 *     IPSecExpireInboundSa @ 0x1C01FE054 (IPSecExpireInboundSa.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C02090AC (IPSecUpcallNotifySaExpiration.c)
 */

__int64 __fastcall IPSecDriverInitiateExpireInboundSa(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = (volatile signed __int32 *)a1;
  IPSecRefOffloadParams(10LL, (volatile signed __int32 *)a1);
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    *(_OWORD *)(a1 + 400) = *(_OWORD *)(v2 + 368);
    *(_OWORD *)(a1 + 416) = *(_OWORD *)(v2 + 384);
  }
  else
  {
    memset((void *)(a1 + 400), 0, 0x20uLL);
  }
  v4 = IPSecExpireInboundSa(a1);
  if ( !v4 )
    IPSecUpcallNotifySaExpiration(a1);
  IPSecDeRefSa(v3, &v6);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecDriverInitiateExpireInboundSa");
  return v4;
}
