/*
 * XREFs of HviIsAnyHypervisorPresent @ 0x140059E8C
 * Callers:
 *     HviIsKernelApertureAvailable @ 0x140059BF8 (HviIsKernelApertureAvailable.c)
 *     HviGetHypervisorVendorAndMaxFunction @ 0x140059E4C (HviGetHypervisorVendorAndMaxFunction.c)
 *     HviIsHypervisorMicrosoftCompatible @ 0x140059ECC (HviIsHypervisorMicrosoftCompatible.c)
 * Callees:
 *     <none>
 */

bool HviIsAnyHypervisorPresent()
{
  char v1; // r8

  _RAX = 1LL;
  v1 = 0;
  __asm { cpuid }
  if ( (int)_RCX < 0 )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
    return (_DWORD)_RAX != 1986945624;
  }
  return v1;
}
