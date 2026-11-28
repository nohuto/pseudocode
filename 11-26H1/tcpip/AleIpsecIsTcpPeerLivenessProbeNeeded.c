/*
 * XREFs of AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x14017CAE8
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x14012BF30 (IPSecInitiateTransportKeying.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x14027A534 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 * Callees:
 *     <none>
 */

bool __fastcall AleIpsecIsTcpPeerLivenessProbeNeeded(_DWORD *a1, int a2)
{
  int v3; // eax

  if ( (a1[13] & 0x20000) == 0 )
    return 0;
  v3 = a1[116];
  if ( (a1[12] & 0x20) != 0 )
  {
    if ( a2 )
      return v3 == 2;
    else
      return v3 == 3;
  }
  else if ( a2 )
  {
    return v3 == 0;
  }
  else
  {
    return v3 == 1;
  }
}
