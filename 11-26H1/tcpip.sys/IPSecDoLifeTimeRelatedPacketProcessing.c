/*
 * XREFs of IPSecDoLifeTimeRelatedPacketProcessing
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecDoCommonPerPacketInitOutboundProcessing
 * Callees:
 *     IPSecCheckHardLifetimeSa
 *     IPSecCheckLifetime
 *     IPSecHandlePossibleUdpIdle
 *     IPSecSaHardLifetimeLimitHit
 *     IPSecSaSoftLifetimeLimitHit
 *     WPP_SF_q
 */

__int64 __fastcall IPSecDoLifeTimeRelatedPacketProcessing(unsigned __int64 a1, const GUID *a2, __int64 a3)
{
  __int64 v6; // rdx
  unsigned int v7; // edi
  int v8; // eax

  if ( !IPSecCheckLifetime(a1 + 408, (_QWORD *)(a1 + 128)) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids, a1);
    }
    IPSecSaSoftLifetimeLimitHit(a1, a2);
  }
  v7 = IPSecCheckHardLifetimeSa(a1, v6);
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids, a1);
    }
    IPSecSaHardLifetimeLimitHit(a1);
  }
  v8 = *(_DWORD *)(a1 + 504);
  if ( (v8 & 2) == 0 && (v8 & 0x100) == 0 )
  {
    IPSecHandlePossibleUdpIdle(a1, (__int64)a2, a3);
  }
  return v7;
}
