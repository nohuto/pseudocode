/*
 * XREFs of PciClearAerRootErrorStatus @ 0x14000EDB4
 * Callers:
 *     ExpressRootPortAerInterruptRoutine @ 0x14000DE38 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressPcProcessWorkQueueItem @ 0x140036C10 (ExpressPcProcessWorkQueueItem.c)
 *     PciRcecInterruptRoutine @ 0x140039D80 (PciRcecInterruptRoutine.c)
 *     PciRpRcecInitAerAndWheaSupport @ 0x14008C424 (PciRpRcecInitAerAndWheaSupport.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

void __fastcall PciClearAerRootErrorStatus(__int64 a1, unsigned int a2, unsigned __int16 a3, unsigned __int8 *a4)
{
  int v4; // edi

  v4 = a3;
  *(_DWORD *)a4 = 0x7FFFFFFF;
  PciWriteSlotConfig(a1, a2, a4, a3 + 48, 4u);
  PciReadSlotConfig(a1, a2, a4, v4 + 48, 4u);
}
