/*
 * XREFs of IPSecUpdateLifeTimeSa @ 0x140277644
 * Callers:
 *     IPSecProcessClearTextPacketOnSaInbound @ 0x140269604 (IPSecProcessClearTextPacketOnSaInbound.c)
 *     IPSecSignalPacketCompleteOutbound @ 0x140276D04 (IPSecSignalPacketCompleteOutbound.c)
 *     IPSecSignalPacketCompleteInbound @ 0x140277094 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 */

__int64 __fastcall IPSecUpdateLifeTimeSa(unsigned int a1, __int64 a2)
{
  unsigned __int64 TickCount; // rax
  __int64 v3; // r8

  _InterlockedAdd64((volatile signed __int64 *)(a2 + 416), a1);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 424));
  TickCount = WfpGetTickCount();
  return _InterlockedExchange64((volatile __int64 *)(v3 + 408), TickCount);
}
