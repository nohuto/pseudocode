/*
 * XREFs of IPsecIsOutPktGoingToBeFragmented @ 0x140268C40
 * Callers:
 *     IppLoopbackEnqueue @ 0x1400762D0 (IppLoopbackEnqueue.c)
 *     IppInspectLocalPacketsOut @ 0x140077160 (IppInspectLocalPacketsOut.c)
 * Callees:
 *     IPSecGetMaxPacketLengthFromNBL @ 0x140281868 (IPSecGetMaxPacketLengthFromNBL.c)
 */

_BOOL8 __fastcall IPsecIsOutPktGoingToBeFragmented(__int64 a1, __int64 a2, int a3)
{
  unsigned int MaxPacketLengthFromNBL; // eax
  unsigned int v4; // r9d

  if ( a3 )
    return 0LL;
  MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
  return MaxPacketLengthFromNBL > v4;
}
