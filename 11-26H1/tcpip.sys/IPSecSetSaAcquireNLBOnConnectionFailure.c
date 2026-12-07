/*
 * XREFs of IPSecSetSaAcquireNLBOnConnectionFailure
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing
 *     IPSecHandlePossibleUdpIdle
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 504) |= 0x8000000u;
}
