/*
 * XREFs of ExpressBridgeClearSpuriousHotPlugStatus @ 0x14000F0C4
 * Callers:
 *     ExpressRootPortEnableInterrupts @ 0x14000FC60 (ExpressRootPortEnableInterrupts.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x140025CA4 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

__int64 __fastcall ExpressBridgeClearSpuriousHotPlugStatus(__int64 a1)
{
  __int64 v1; // rdx
  __int16 v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v1 + 136LL),
    *(_DWORD *)(v1 + 8),
    (unsigned __int8 *)&v4,
    *(unsigned __int8 *)(v1 + 929) + 26,
    2u);
  return PciWriteSlotConfig(
           *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
           (unsigned __int8 *)&v4,
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 26,
           2u);
}
