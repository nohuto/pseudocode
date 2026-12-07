/*
 * XREFs of HalpInterruptIsRemappingRequired
 * Callers:
 *     HalpInterruptQueryControllerInfo
 *     HalpInterruptSwapProcessorIdentifiers
 *     HalpInterruptUnmap
 *     HalpIommuInitializeAll
 *     HalpIommuInitSystem
 * Callees:
 *     <none>
 */

bool HalpInterruptIsRemappingRequired()
{
  return (*(_DWORD *)(HalpInterruptController + 244) & 0x100) != 0;
}
