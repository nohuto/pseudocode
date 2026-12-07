/*
 * XREFs of HalpIsXboxNanovisorPresent
 * Callers:
 *     HaliAcpiMachineStateInit
 *     HalpApicSetupRegisterAccess
 *     HalpHvIsFrequencyAvailable
 *     HalpHvStartProcessor
 *     HalpHvVpStartEnabled
 *     HalpMiscGetParameters
 * Callees:
 *     <none>
 */

char HalpIsXboxNanovisorPresent()
{
  char v0; // r8

  v0 = byte_140E0A905;
  if ( byte_140E0A905 == -1 )
  {
    _RAX = 1LL;
    v0 = 0;
    __asm { cpuid }
    if ( (int)_RCX < 0 )
    {
      _RAX = 1073741825LL;
      __asm { cpuid }
      v0 = (_DWORD)_RAX == 1986945624;
    }
    byte_140E0A905 = v0;
  }
  return v0;
}
