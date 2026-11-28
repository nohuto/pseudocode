/*
 * XREFs of IPSecGetMaxPacketLengthFromNBL @ 0x1C020054C
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C01702D0 (IpSecNLFramedPacketIndication.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C0173A4C (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C01F7B04 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IPSecSetupSendSessionInfo @ 0x1C0203818 (IPSecSetupSendSessionInfo.c)
 *     IPSecIsPacketFragmentation @ 0x1C0207A3C (IPSecIsPacketFragmentation.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1C020B73C (IPSecProcessNdisSendOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetMaxPacketLengthFromNBL(__int64 a1)
{
  __int64 *v1; // rdx
  __int64 result; // rax

  v1 = *(__int64 **)(a1 + 8);
  result = 0LL;
  while ( v1 )
  {
    if ( *((_DWORD *)v1 + 6) > (unsigned int)result )
      result = *((unsigned int *)v1 + 6);
    v1 = (__int64 *)*v1;
  }
  return result;
}
