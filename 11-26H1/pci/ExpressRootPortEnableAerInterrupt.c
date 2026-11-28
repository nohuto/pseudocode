/*
 * XREFs of ExpressRootPortEnableAerInterrupt @ 0x14000FE28
 * Callers:
 *     ExpressRootPortEnableInterrupts @ 0x14000FC60 (ExpressRootPortEnableInterrupts.c)
 *     ExpressAerWorkQueueWorkerRoutine @ 0x1400366B0 (ExpressAerWorkQueueWorkerRoutine.c)
 *     PciRpDelayHandleAerInterrupt @ 0x14003D2A4 (PciRpDelayHandleAerInterrupt.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortEnableAerInterrupt(__int64 a1)
{
  unsigned int *v1; // rdx
  int v2; // r9d

  v1 = *(unsigned int **)(a1 + 8);
  v2 = *(unsigned __int16 *)(a1 + 82);
  *(_DWORD *)(a1 + 3064) = *(_DWORD *)(a1 + 240);
  return PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v1 + 136LL), v1[2], (unsigned __int8 *)(a1 + 3064), v2 + 44, 4u);
}
