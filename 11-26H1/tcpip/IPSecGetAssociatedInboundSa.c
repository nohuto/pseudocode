/*
 * XREFs of IPSecGetAssociatedInboundSa @ 0x14027B9FC
 * Callers:
 *     IPSecSaHardLifetimeLimitHit @ 0x140268EB0 (IPSecSaHardLifetimeLimitHit.c)
 *     IPSecDeleteSaPair @ 0x140269278 (IPSecDeleteSaPair.c)
 *     IPSecHandlePossibleUdpIdle @ 0x14027AC20 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecScoreMatch @ 0x14027B940 (IPSecScoreMatch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetAssociatedInboundSa(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 504) & 2) == 0 )
    return *(_QWORD *)(a1 + 8);
  return a1;
}
