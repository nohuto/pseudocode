/*
 * XREFs of WfpAleReferenceEndpoint_1 @ 0x1400AED04
 * Callers:
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x14027FF38 (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1400AF6D0 (WfpAleIncrementWaitRefEx.c)
 */

__int64 __fastcall WfpAleReferenceEndpoint_1(__int64 a1)
{
  __int64 v1; // rax

  if ( gAleDebugEnabled )
  {
    v1 = *(_QWORD *)(a1 + 152);
    if ( v1 != 0xBADBADFABADBADFAuLL )
      _InterlockedAdd((volatile signed __int32 *)(v1 + 32), 1u);
  }
  return WfpAleIncrementWaitRefEx(a1 + 128, 1LL);
}
