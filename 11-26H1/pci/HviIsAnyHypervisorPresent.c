/*
 * XREFs of HviIsAnyHypervisorPresent @ 0x1400204AC
 * Callers:
 *     HviGetHypervisorVendorAndMaxFunction @ 0x14003DDD4 (HviGetHypervisorVendorAndMaxFunction.c)
 *     HviIsHypervisorMicrosoftCompatible @ 0x14003DE14 (HviIsHypervisorMicrosoftCompatible.c)
 *     PciMapDmaRanges @ 0x1400A8680 (PciMapDmaRanges.c)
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
