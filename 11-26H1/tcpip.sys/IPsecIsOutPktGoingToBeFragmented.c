/*
 * XREFs of IPsecIsOutPktGoingToBeFragmented
 * Callers:
 *     IppInspectLocalPacketsOut
 *     IppLoopbackEnqueue
 * Callees:
 *     IPSecGetMaxPacketLengthFromNBL
 */

_BOOL8 __fastcall IPsecIsOutPktGoingToBeFragmented(__int64 a1, __int64 a2, int a3)
{
  unsigned int MaxPacketLengthFromNBL; // eax
  unsigned int v4; // r9d

  if ( a3 )
  {
    return 0LL;
  }
  MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
  return MaxPacketLengthFromNBL > v4;
}
