/*
 * XREFs of HalpIsHvPresent
 * Callers:
 *     HalDmaAllocateCrashDumpRegistersEx
 *     HalpArtAvailable
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpLbrInitialize
 *     HalpMiscGetParameters
 *     HalpNmiReboot
 *     HalpTimerFindIdealPerformanceCounterSource
 *     HalSocRequestConfigurationData
 * Callees:
 *     <none>
 */

char HalpIsHvPresent()
{
  char v0; // r8

  v0 = byte_140E0A906;
  if ( byte_140E0A906 == -1 )
  {
    _RAX = 1LL;
    v0 = 0;
    __asm { cpuid }
    if ( (int)_RCX < 0 )
    {
      _RAX = 1073741825LL;
      __asm { cpuid }
      v0 = (_DWORD)_RAX != 1986945624;
    }
    byte_140E0A906 = v0;
  }
  return v0;
}
