/*
 * XREFs of IPsecIsOutPktGoingToBeFragmented @ 0x1C01F7B04
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C005EA40 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0063EE0 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C020054C (IPSecGetMaxPacketLengthFromNBL.c)
 */

__int64 __fastcall IPsecIsOutPktGoingToBeFragmented(__int64 a1, __int64 a2, int a3)
{
  unsigned int MaxPacketLengthFromNBL; // eax
  unsigned int v5; // r10d
  unsigned int v6; // r9d

  if ( a3 )
    return 0LL;
  MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
  LOBYTE(v6) = MaxPacketLengthFromNBL > v5;
  return v6;
}
