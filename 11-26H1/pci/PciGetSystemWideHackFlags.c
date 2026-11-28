/*
 * XREFs of PciGetSystemWideHackFlags @ 0x1400AD094
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     HviGetHardwareFeatures @ 0x14003DD24 (HviGetHardwareFeatures.c)
 *     HviIsHypervisorMicrosoftCompatible @ 0x14003DE14 (HviIsHypervisorMicrosoftCompatible.c)
 *     PciGetSystemWideHackFlagsFromEM @ 0x1400AD140 (PciGetSystemWideHackFlagsFromEM.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1400AEF98 (PciGetSystemWideHackFlagsFromRegistry.c)
 */

__int64 __fastcall PciGetSystemWideHackFlags(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int SystemWideHackFlagsFromRegistry; // edi
  unsigned __int64 v4; // rdx
  char v10; // [rsp+20h] [rbp-18h]

  result = PciGetSystemWideHackFlagsFromEM(a1, a2);
  if ( (int)result >= 0 )
  {
    SystemWideHackFlagsFromRegistry = PciGetSystemWideHackFlagsFromRegistry();
    if ( SystemWideHackFlagsFromRegistry >= 0 )
    {
      v4 = PciSystemWideHackFlags & 0xFFFFFFFFFDFFFFFFuLL;
      PciSystemWideHackFlags &= ~0x2000000uLL;
      if ( InitSafeBootMode )
        PciSystemWideHackFlags = v4 | 0x40;
      if ( HviIsHypervisorMicrosoftCompatible() )
      {
        _RAX = 0x40000000LL;
        __asm { cpuid }
        v10 = _RAX;
        if ( (unsigned int)_RAX >= 0x40000006 )
        {
          HviGetHardwareFeatures();
          if ( (v10 & 0x30) == 0x30 )
            PciSystemWideHackFlags &= ~0x8000uLL;
        }
      }
    }
    return (unsigned int)SystemWideHackFlagsFromRegistry;
  }
  return result;
}
