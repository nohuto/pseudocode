/*
 * XREFs of AleRedirectRecordReference @ 0x140126DAC
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1400C8460 (ProcessALEForTransportPacket.c)
 * Callees:
 *     <none>
 */

void __fastcall AleRedirectRecordReference(__int64 a1)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 496));
}
