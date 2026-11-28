/*
 * XREFs of IPsecDerefFwdState @ 0x140268C18
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x14026B280 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x14026B3C0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPsecDeleteFwdStateEntry @ 0x14026F490 (IPsecDeleteFwdStateEntry.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x140270790 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140276820 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x14027C2C0 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1402818D0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 * Callees:
 *     IPsecFreeFwdState @ 0x14026F708 (IPsecFreeFwdState.c)
 */

__int64 __fastcall IPsecDerefFwdState(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 212), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IPsecFreeFwdState();
  return result;
}
