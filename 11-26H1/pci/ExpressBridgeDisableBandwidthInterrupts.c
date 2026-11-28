/*
 * XREFs of ExpressBridgeDisableBandwidthInterrupts @ 0x14000F83C
 * Callers:
 *     ExpressRootPortDisableInterrupts @ 0x14000FE70 (ExpressRootPortDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x14003687C (ExpressDownstreamSwitchPortDisableInterrupts.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

unsigned __int8 __fastcall ExpressBridgeDisableBandwidthInterrupts(__int64 a1)
{
  unsigned __int8 result; // al
  unsigned __int8 *v3; // rbx
  __int64 v4; // rdx

  if ( !*(_BYTE *)(a1 + 2548) )
  {
    result = *(_BYTE *)(a1 + 80) & 0xF;
    if ( result >= 2u )
    {
      v3 = (unsigned __int8 *)(a1 + 2504);
      PciReadSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (unsigned __int8 *)(a1 + 2504),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
        2u);
      *(_WORD *)(a1 + 2504) &= ~0x400u;
      v4 = *(_QWORD *)(a1 + 8);
      *(_WORD *)(a1 + 2504) &= ~0x800u;
      return PciWriteSlotConfig(
               *(_QWORD *)(*(_QWORD *)v4 + 136LL),
               *(_DWORD *)(v4 + 8),
               v3,
               (unsigned int)*(unsigned __int8 *)(v4 + 929) + 16,
               2u);
    }
  }
  return result;
}
