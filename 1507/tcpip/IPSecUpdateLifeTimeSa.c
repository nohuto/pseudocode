/*
 * XREFs of IPSecUpdateLifeTimeSa @ 0x1C01FF1FC
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C01F6E8C (IPSecSignalPacketCompleteInbound.c)
 *     IPSecSignalPacketCompleteOutbound @ 0x1C01F6FC0 (IPSecSignalPacketCompleteOutbound.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01FB1B8 (IPSecProcessClearTextOnInboundTransportFilter.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C00B311C (WfpGetTickCount.c)
 */

__int64 __fastcall IPSecUpdateLifeTimeSa(unsigned int a1, __int64 a2)
{
  unsigned __int64 TickCount; // rax
  __int64 v3; // r8

  _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 376), a1);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 384));
  TickCount = WfpGetTickCount();
  return _InterlockedExchange64((volatile __int64 *)(v3 + 368), TickCount);
}
