/*
 * XREFs of PciProcessHotPlugInterrupts @ 0x1C0014864
 * Callers:
 *     PciHotPlugCommandTimer @ 0x1C0013F00 (PciHotPlugCommandTimer.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C0015DA0 (ExpressDownstreamSwitchPortInterruptDpc.c)
 *     ExpressRootPortInterruptDpc @ 0x1C0016890 (ExpressRootPortInterruptDpc.c)
 * Callees:
 *     PciProcessCommandCompleteInterrupt @ 0x1C0014008 (PciProcessCommandCompleteInterrupt.c)
 *     PciProcessSlotInterrupts @ 0x1C00148A4 (PciProcessSlotInterrupts.c)
 */

void __fastcall PciProcessHotPlugInterrupts(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)a2 )
    PciProcessCommandCompleteInterrupt(a1);
  if ( *(_DWORD *)(a2 + 4) )
    PciProcessSlotInterrupts(a1, a2);
  PciProcessHotPlugQueues(a1);
}
