/*
 * XREFs of IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C01F5A54
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C01F5408 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C01F5664 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C01F5FBC (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSaSoftLifetimeLimitHit @ 0x1C01F6C30 (IPSecSaSoftLifetimeLimitHit.c)
 *     IPSecCheckLifetime @ 0x1C01FD5A0 (IPSecCheckLifetime.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x1C01FE8A0 (IPSecSaHardLifetimeLimitHit.c)
 */

__int64 __fastcall IPSecDoLifeTimeRelatedPacketProcessing(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v7; // edi
  TraceLoggingHProvider v8; // rcx
  int v9; // eax

  v4 = a1 + 368;
  if ( !(unsigned int)IPSecCheckLifetime(a1 + 368, a1 + 128) )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_9614eb4b6d0c042cac7e3f5a32e786ca_Traceguids, a1);
    }
    IPSecSaSoftLifetimeLimitHit(a1, a2);
  }
  v7 = IPSecCheckLifetime(v4, a1 + 152);
  if ( !v7 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_1348f7a40ffac39f93fca0c9c21138eb_Traceguids);
        v8 = WPP_GLOBAL_Control;
      }
      if ( v8 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)v8 + 41) >= 4u
        && (*((_DWORD *)v8 + 11) & 0x8000) != 0 )
      {
        WPP_SF_q(*((_QWORD *)v8 + 3), 0xEu, (__int64)&WPP_9614eb4b6d0c042cac7e3f5a32e786ca_Traceguids, a1);
      }
    }
    IPSecSaHardLifetimeLimitHit(a1);
  }
  v9 = *(_DWORD *)(a1 + 464);
  if ( (v9 & 2) == 0 && (v9 & 0x100) == 0 )
    IPSecHandlePossibleUdpIdle(a1, a2, a3);
  return v7;
}
