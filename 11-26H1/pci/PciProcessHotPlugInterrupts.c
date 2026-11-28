/*
 * XREFs of PciProcessHotPlugInterrupts @ 0x1400151C0
 * Callers:
 *     ExpressRootPortInterruptDpc @ 0x1400209E0 (ExpressRootPortInterruptDpc.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x140036940 (ExpressDownstreamSwitchPortInterruptDpc.c)
 * Callees:
 *     PciProcessCommandCompleteInterrupt @ 0x1400144F8 (PciProcessCommandCompleteInterrupt.c)
 *     PciProcessHotPlugQueues @ 0x14001520C (PciProcessHotPlugQueues.c)
 *     PciProcessSlotInterrupts @ 0x140015570 (PciProcessSlotInterrupts.c)
 */

__int64 __fastcall PciProcessHotPlugInterrupts(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)a2 )
    PciProcessCommandCompleteInterrupt(a1);
  if ( *(_DWORD *)(a2 + 4) )
    PciProcessSlotInterrupts(a1, a2);
  return PciProcessHotPlugQueues(a1);
}
