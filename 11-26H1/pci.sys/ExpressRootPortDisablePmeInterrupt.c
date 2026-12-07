/*
 * XREFs of ExpressRootPortDisablePmeInterrupt
 * Callers:
 *     ExpressRootPortDisableInterrupts
 *     ExpressRootPortMessageRoutine
 *     ExpressRootPortPmeInterruptRoutine
 * Callees:
 *     PciWriteSlotConfig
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
