/*
 * XREFs of IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x140268F0C
 * Callers:
 *     IPSecSaHardLifetimeLimitHit @ 0x140268EB0 (IPSecSaHardLifetimeLimitHit.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecDeleteSaPair @ 0x140269278 (IPSecDeleteSaPair.c)
 *     IPSecUpcallNotifySaExpiration @ 0x140272790 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 */

__int64 __fastcall IPSecDriverInitiateDeleteSaPairFromInboundSa(__int64 a1)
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
  v5 = IPSecDeleteSaPair(v2);
  if ( !v5 )
    IPSecUpcallNotifySaExpiration(a1);
  IPSecDeRefSa(v4, &v7);
  if ( v5 )
    WfpReportErrorIPSec(v5, (int)"IPSecDriverInitiateDeleteSaPairFromInboundSa", 1421);
  return v5;
}
