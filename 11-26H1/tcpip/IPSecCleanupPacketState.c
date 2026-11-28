/*
 * XREFs of IPSecCleanupPacketState @ 0x1400DD340
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14010CB40 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecCleanupOutboundPacketState @ 0x1402766AC (IPSecCleanupOutboundPacketState.c)
 *     IPSecCleanupInboundPacketState @ 0x1402767F0 (IPSecCleanupInboundPacketState.c)
 *     IPSecIsPacketContextOutbound @ 0x1402817B4 (IPSecIsPacketContextOutbound.c)
 */

_QWORD *__fastcall IPSecCleanupPacketState(__int64 a1)
{
  _QWORD *result; // rax
  __int64 SecurityContext; // rax

  result = (_QWORD *)WfpNblInfoGet(a1);
  if ( result && result != MmBadPointer && result[3] )
  {
    SecurityContext = IpSecGetSecurityContext(a1);
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext) )
      return (_QWORD *)IPSecCleanupOutboundPacketState(a1);
    else
      return (_QWORD *)IPSecCleanupInboundPacketState(a1);
  }
  return result;
}
