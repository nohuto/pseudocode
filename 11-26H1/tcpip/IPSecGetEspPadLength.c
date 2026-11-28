/*
 * XREFs of IPSecGetEspPadLength @ 0x1402818A4
 * Callers:
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x140156410 (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IpSecEspLsoPacketProcessing @ 0x14026DA8C (IpSecEspLsoPacketProcessing.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x14027498C (IPSecProcessNdisSendOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecGetEspPadLength(unsigned int a1, unsigned int a2)
{
  unsigned int v2; // r8d
  int v3; // edx

  v2 = a2;
  v3 = a1 % a2;
  if ( a1 % v2 > v2 - 2 )
    LOBYTE(v2) = 2 * v2;
  return v2 - v3 - 2;
}
