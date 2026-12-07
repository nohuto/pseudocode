/*
 * XREFs of HalCvmDmaEnabled
 * Callers:
 *     PiDmaGuardProcessPreAddDevice
 * Callees:
 *     <none>
 */

BOOLEAN HalCvmDmaEnabled(void)
{
  return HalpDmaCvmConfiguration;
}
