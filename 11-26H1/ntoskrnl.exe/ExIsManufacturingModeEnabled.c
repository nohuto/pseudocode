/*
 * XREFs of ExIsManufacturingModeEnabled
 * Callers:
 *     IopInitializeSystemDrivers
 * Callees:
 *     <none>
 */

BOOLEAN ExIsManufacturingModeEnabled(void)
{
  return ExpManufacturingInformation & 1;
}
