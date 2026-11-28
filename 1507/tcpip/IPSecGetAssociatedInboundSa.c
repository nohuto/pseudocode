/*
 * XREFs of IPSecGetAssociatedInboundSa @ 0x1C01FE414
 * Callers:
 *     IPSecHandlePossibleUdpIdle @ 0x1C01F5FBC (IPSecHandlePossibleUdpIdle.c)
 *     IPSecDeleteSaPair @ 0x1C01FDCB0 (IPSecDeleteSaPair.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x1C01FE8A0 (IPSecSaHardLifetimeLimitHit.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C020288C (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecScoreMatch @ 0x1C0202D18 (IPSecScoreMatch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetAssociatedInboundSa(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 464) & 2) == 0 )
    return *(_QWORD *)(a1 + 8);
  return a1;
}
