/*
 * XREFs of IPSecDriverInitiateExpireInboundSa @ 0x14026A1AC
 * Callers:
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 *     IPSecOptionalProcessSaIdle @ 0x14026A6FC (IPSecOptionalProcessSaIdle.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecExpireInboundSa @ 0x140268144 (IPSecExpireInboundSa.c)
 *     IPSecUpcallNotifySaExpiration @ 0x140272790 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 */

__int64 __fastcall IPSecDriverInitiateExpireInboundSa(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  IPSecRefSa(a1, a1);
  v3 = *(_QWORD *)(v2 + 8);
  if ( v3 )
  {
    *(_OWORD *)(v2 + 440) = *(_OWORD *)(v3 + 408);
    *(_OWORD *)(v2 + 456) = *(_OWORD *)(v3 + 424);
  }
  else
  {
    *(_OWORD *)(v2 + 440) = 0LL;
    *(_OWORD *)(v2 + 456) = 0LL;
  }
  v5 = IPSecExpireInboundSa(v2);
  if ( !v5 )
    IPSecUpcallNotifySaExpiration(a1);
  IPSecDeRefSa(v4, &v7);
  if ( v5 )
    WfpReportErrorIPSec(v5, (int)"IPSecDriverInitiateExpireInboundSa", 1372);
  return v5;
}
