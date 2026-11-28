/*
 * XREFs of IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C0173A4C
 * Callers:
 *     IppPreparePacketChecksum @ 0x1C0010460 (IppPreparePacketChecksum.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C020054C (IPSecGetMaxPacketLengthFromNBL.c)
 *     IPSecGetEspPadLength @ 0x1C0200958 (IPSecGetEspPadLength.c)
 *     IPSecIsOutboundContextIPsecLsoOffloaded @ 0x1C0203F64 (IPSecIsOutboundContextIPsecLsoOffloaded.c)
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
