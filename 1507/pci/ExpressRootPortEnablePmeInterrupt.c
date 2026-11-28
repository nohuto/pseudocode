/*
 * XREFs of ExpressRootPortEnablePmeInterrupt @ 0x1C0005074
 * Callers:
 *     ExpressRootPortEnableInterrupts @ 0x1C0005230 (ExpressRootPortEnableInterrupts.c)
 *     RootPmeEventDispatcher @ 0x1C0007BE0 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C00051B0 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortEnablePmeInterrupt(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 1356) |= 8u;
  return PciWriteSlotConfig(
           *(_QWORD *)(*(_QWORD *)v1 + 56LL),
           *(unsigned int *)(v1 + 8),
           a1 + 1356,
           (unsigned int)*(unsigned __int8 *)(v1 + 669) + 28,
           2);
}
