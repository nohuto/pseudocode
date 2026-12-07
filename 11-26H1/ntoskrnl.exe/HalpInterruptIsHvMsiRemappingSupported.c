/*
 * XREFs of HalpInterruptIsHvMsiRemappingSupported
 * Callers:
 *     HalpInterruptUnmap
 * Callees:
 *     <none>
 */

bool HalpInterruptIsHvMsiRemappingSupported()
{
  return qword_140FBC2C8 != 0;
}
