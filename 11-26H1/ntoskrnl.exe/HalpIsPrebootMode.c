/*
 * XREFs of HalpIsPrebootMode
 * Callers:
 *     HalpInterruptInitSystem
 *     HalpIommuInitSystem
 * Callees:
 *     <none>
 */

bool HalpIsPrebootMode()
{
  return HalpPrebootMode != 0;
}
