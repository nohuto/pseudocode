/*
 * XREFs of HalpIsHvRemappingInterrupts
 * Callers:
 *     HalpInitializeInterruptsBspLate
 * Callees:
 *     <none>
 */

bool HalpIsHvRemappingInterrupts()
{
  return qword_140FBC2C8 != 0;
}
