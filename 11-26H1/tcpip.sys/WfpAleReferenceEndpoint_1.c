/*
 * XREFs of WfpAleReferenceEndpoint_1
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPSecPopulateOutboundSessionSecurityContextCommon
 * Callees:
 *     WfpAleIncrementWaitRefEx
 */

char __fastcall WfpAleReferenceEndpoint_1(__int64 a1)
{
  __int64 v1; // rax

  if ( gAleDebugEnabled )
  {
    v1 = *(_QWORD *)(a1 + 152);
    if ( v1 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedAdd((volatile signed __int32 *)(v1 + 32), 1u);
    }
  }
  return WfpAleIncrementWaitRefEx(a1 + 128, 1);
}
