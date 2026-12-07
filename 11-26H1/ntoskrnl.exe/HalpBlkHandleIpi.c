/*
 * XREFs of HalpBlkHandleIpi
 * Callers:
 *     HalpBlkIpiInterrupt
 * Callees:
 *     HalpBlkPoPerformPpmOperation
 */

char HalpBlkHandleIpi()
{
  return HalpBlkPoPerformPpmOperation();
}
