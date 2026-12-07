/*
 * XREFs of WfpIsIpsecPacket
 * Callers:
 *     WfpInTransportShimV6Discard
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpIsIpsecPacket(__int64 a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  FwpsIPSecGetPacketListSecurityInformation(a1, 1LL, (__int64)&v2);
  return v2 & 1;
}
