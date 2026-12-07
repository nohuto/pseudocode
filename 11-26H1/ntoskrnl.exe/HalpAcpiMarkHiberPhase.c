/*
 * XREFs of HalpAcpiMarkHiberPhase
 * Callers:
 *     HaliLocateHiberRanges
 * Callees:
 *     PoSetHiberRange
 */

void __fastcall HalpAcpiMarkHiberPhase(void *a1)
{
  if ( HalpAcpiPrmFwHandlerCount )
  {
    PoSetHiberRange(a1, 0x10000u, HalpAcpiPrmFwHandlerBlock, 24LL * (unsigned int)HalpAcpiPrmFwHandlerCount, 'AlaH');
  }
}
