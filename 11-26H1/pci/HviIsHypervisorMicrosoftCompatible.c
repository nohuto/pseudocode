/*
 * XREFs of HviIsHypervisorMicrosoftCompatible @ 0x14003DE14
 * Callers:
 *     HviGetHypervisorFeatures @ 0x14003DD94 (HviGetHypervisorFeatures.c)
 *     PciGetSystemWideHackFlags @ 0x1400AD094 (PciGetSystemWideHackFlags.c)
 *     PcipGetSocketCount @ 0x1400AD5FC (PcipGetSocketCount.c)
 * Callees:
 *     HviIsAnyHypervisorPresent @ 0x1400204AC (HviIsAnyHypervisorPresent.c)
 */

bool HviIsHypervisorMicrosoftCompatible()
{
  if ( HviIsAnyHypervisorPresent() )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
  }
  else
  {
    LODWORD(_RAX) = 0;
  }
  return (_DWORD)_RAX == 824407624;
}
