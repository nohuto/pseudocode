/*
 * XREFs of HalpIsPartitionCpuManager
 * Callers:
 *     HalpInterruptRegisterController
 *     HalpMiscGetParameters
 *     HalpProcIsSmtDisabled
 *     HalpTimerInitializeHypervisorTimer
 *     HalSocRequestConfigurationData
 * Callees:
 *     HalpIsMicrosoftCompatibleHvLoaded
 */

char HalpIsPartitionCpuManager()
{
  char v0; // r10

  if ( HalpPrebootMode )
  {
    return 1;
  }
  if ( HalpIsMicrosoftCompatibleHvLoaded() )
  {
    _RAX = 1073741827LL;
    __asm { cpuid }
    if ( (__PAIR64__(_RBX, _RAX) & 0x100000000000LL) != 0 )
    {
      return 1;
    }
  }
  return v0;
}
