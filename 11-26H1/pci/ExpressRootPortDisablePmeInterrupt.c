/*
 * XREFs of ExpressRootPortDisablePmeInterrupt @ 0x14001A8D8
 * Callers:
 *     ExpressRootPortMessageRoutine @ 0x14000D6A0 (ExpressRootPortMessageRoutine.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x14000DFF4 (ExpressRootPortPmeInterruptRoutine.c)
 *     ExpressRootPortDisableInterrupts @ 0x14000FE70 (ExpressRootPortDisableInterrupts.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortDisablePmeInterrupt(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 2932) &= ~8u;
  return PciWriteSlotConfig(
           *(_QWORD *)(*(_QWORD *)v1 + 136LL),
           *(_DWORD *)(v1 + 8),
           (unsigned __int8 *)(a1 + 2932),
           (unsigned int)*(unsigned __int8 *)(v1 + 929) + 28,
           2u);
}
