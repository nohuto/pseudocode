/*
 * XREFs of HalpAcpiAoacCapable
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 HalpAcpiAoacCapable()
{
  return ((unsigned int)HalpPlatformFlags >> 3) & 1;
}
