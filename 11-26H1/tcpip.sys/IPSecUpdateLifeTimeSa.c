/*
 * XREFs of IPSecUpdateLifeTimeSa
 * Callers:
 *     IPSecProcessClearTextPacketOnSaInbound
 *     IPSecSignalPacketCompleteInbound
 *     IPSecSignalPacketCompleteOutbound
 * Callees:
 *     WfpGetTickCount
 */

__int64 __fastcall IPSecUpdateLifeTimeSa(__int64 a1, __int64 a2)
{
  __int64 TickCount; // rax
  __int64 v3; // r8

  _InterlockedAdd64((volatile signed __int64 *)(a2 + 416), (unsigned int)a1);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 424));
  TickCount = WfpGetTickCount(a1, a2, a2);
  return _InterlockedExchange64((volatile __int64 *)(v3 + 408), TickCount);
}
