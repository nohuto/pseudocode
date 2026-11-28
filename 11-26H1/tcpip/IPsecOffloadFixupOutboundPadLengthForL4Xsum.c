/*
 * XREFs of IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x140156410
 * Callers:
 *     IppPreparePacketChecksum @ 0x14006B310 (IppPreparePacketChecksum.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecIsOutboundContextIPsecLsoOffloaded @ 0x1402817A4 (IPSecIsOutboundContextIPsecLsoOffloaded.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x140281868 (IPSecGetMaxPacketLengthFromNBL.c)
 *     IPSecGetEspPadLength @ 0x1402818A4 (IPSecGetEspPadLength.c)
 */

__int64 __fastcall IPsecOffloadFixupOutboundPadLengthForL4Xsum(__int64 a1)
{
  __int64 SecurityContext; // rax
  __int64 v3; // rdx
  __int64 result; // rax
  unsigned int MaxPacketLengthFromNBL; // eax
  __int64 v6; // r8

  SecurityContext = IpSecGetSecurityContext(a1);
  result = IPSecIsOutboundContextIPsecLsoOffloaded(SecurityContext, v3, SecurityContext);
  if ( !(_DWORD)result )
  {
    if ( *(_BYTE *)(a1 + 243) )
    {
      MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
      result = IPSecGetEspPadLength(MaxPacketLengthFromNBL, *(unsigned int *)(v6 + 360));
      *(_BYTE *)(a1 + 241) = result;
    }
  }
  return result;
}
