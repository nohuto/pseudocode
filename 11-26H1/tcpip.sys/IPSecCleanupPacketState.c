/*
 * XREFs of IPSecCleanupPacketState
 * Callers:
 *     IpSecFwPacketsProcessing
 * Callees:
 *     IPSecCleanupInboundPacketState
 *     IPSecCleanupOutboundPacketState
 *     IpSecGetSecurityContext
 *     IPSecIsPacketContextOutbound
 */

_QWORD *__fastcall IPSecCleanupPacketState(__int64 a1)
{
  _QWORD *result; // rax
  _DWORD *SecurityContext; // rax

  result = (_QWORD *)WfpNblInfoGet(a1);
  if ( result && result != MmBadPointer && result[3] )
  {
    SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext) )
    {
      return (_QWORD *)IPSecCleanupOutboundPacketState(a1);
    }
    else
    {
      return (_QWORD *)IPSecCleanupInboundPacketState(a1);
    }
  }
  return result;
}
