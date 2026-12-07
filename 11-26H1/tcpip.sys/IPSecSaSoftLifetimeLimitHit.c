/*
 * XREFs of IPSecSaSoftLifetimeLimitHit
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing
 * Callees:
 *     IPSecRekeySa
 *     WPP_SF_
 */

__int64 __fastcall IPSecSaSoftLifetimeLimitHit(__int64 a1, const GUID *a2)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x18u, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids);
  }
  return IPSecRekeySa(a1, a2);
}
