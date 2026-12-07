/*
 * XREFs of HalSocGetAcpiTable
 * Callers:
 *     HalpApicDiscover
 *     HalpApicTimerDiscover
 *     HalpHpetDiscover
 *     HalpIommuInitDiscard
 *     HalpPciGetHpetInterruptSource
 *     HalpPicDiscover
 *     HalpPmTimerDiscover
 *     HalpWdatDiscover
 *     HalpWdatInitialize
 * Callees:
 *     HalpAcpiGetTable
 */

char *__fastcall HalSocGetAcpiTable(int a1)
{
  if ( HalpTimerLoaderBlock || HalpPrebootMode )
  {
    return HalpAcpiGetTable(HalpTimerLoaderBlock, a1, 0LL, 0LL);
  }
  else
  {
    return 0LL;
  }
}
