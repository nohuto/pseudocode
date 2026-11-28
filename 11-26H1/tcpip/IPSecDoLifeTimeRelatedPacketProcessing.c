/*
 * XREFs of IPSecDoLifeTimeRelatedPacketProcessing @ 0x14027A6E4
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x14027A534 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x140268EB0 (IPSecSaHardLifetimeLimitHit.c)
 *     IPSecCheckHardLifetimeSa @ 0x14027A7E0 (IPSecCheckHardLifetimeSa.c)
 *     IPSecCheckLifetime @ 0x14027A890 (IPSecCheckLifetime.c)
 *     IPSecHandlePossibleUdpIdle @ 0x14027AC20 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSaSoftLifetimeLimitHit @ 0x14027BA18 (IPSecSaSoftLifetimeLimitHit.c)
 */

__int64 __fastcall IPSecDoLifeTimeRelatedPacketProcessing(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  int v7; // eax

  if ( !(unsigned int)IPSecCheckLifetime(a1 + 408, a1 + 128) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x16u,
        (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids,
        a1);
    }
    IPSecSaSoftLifetimeLimitHit(a1, a2);
  }
  v6 = IPSecCheckHardLifetimeSa(a1);
  if ( !v6 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x17u,
        (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids,
        a1);
    }
    IPSecSaHardLifetimeLimitHit(a1);
  }
  v7 = *(_DWORD *)(a1 + 504);
  if ( (v7 & 2) == 0 && (v7 & 0x100) == 0 )
    IPSecHandlePossibleUdpIdle(a1, a2, a3);
  return v6;
}
