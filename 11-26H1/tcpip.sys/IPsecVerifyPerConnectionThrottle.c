/*
 * XREFs of IPsecVerifyPerConnectionThrottle
 * Callers:
 *     IPsecHandleSALookupFailure
 *     IPSecPopulateOutboundSessionSecurityContextCommon
 * Callees:
 *     WfpGetTickCount
 *     WPP_SF_
 */

__int64 __fastcall IPsecVerifyPerConnectionThrottle(__int64 a1, __int64 a2)
{
  __int64 TickCount; // rax
  __int64 v3; // r8

  if ( !a1 )
  {
    return 1LL;
  }
  TickCount = WfpGetTickCount(a1, a2, _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 184), 0LL));
  if ( (unsigned __int64)(TickCount - v3) >= 0x7D0 )
  {
    return 1LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids);
  }
  return 0LL;
}
