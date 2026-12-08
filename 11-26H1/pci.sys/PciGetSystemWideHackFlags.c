/*
 * XREFs of PciGetSystemWideHackFlags
 * Callers:
 *     DriverEntry
 * Callees:
 *     HviGetHardwareFeatures
 *     HviIsHypervisorMicrosoftCompatible
 *     PciGetSystemWideHackFlagsFromEM
 *     PciGetSystemWideHackFlagsFromRegistry
 */

__int64 PciGetSystemWideHackFlags()
{
  __int64 result; // rax
  int SystemWideHackFlagsFromRegistry; // edi
  unsigned __int64 v2; // rdx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  result = PciGetSystemWideHackFlagsFromEM();
  if ( (int)result >= 0 )
  {
    SystemWideHackFlagsFromRegistry = PciGetSystemWideHackFlagsFromRegistry();
    if ( SystemWideHackFlagsFromRegistry >= 0 )
    {
      v2 = PciSystemWideHackFlags & 0xFFFFFFFFFDFFFFFFuLL;
      PciSystemWideHackFlags &= ~0x2000000uLL;
      if ( InitSafeBootMode )
      {
        PciSystemWideHackFlags = v2 | 0x40;
      }
      if ( HviIsHypervisorMicrosoftCompatible() )
      {
        _RAX = 0x40000000LL;
        __asm { cpuid }
        *(_QWORD *)&v8 = __PAIR64__(_RBX, _RAX);
        *((_QWORD *)&v8 + 1) = __PAIR64__(_RDX, _RCX);
        if ( (unsigned int)_RAX >= 0x40000006 )
        {
          HviGetHardwareFeatures((__int64)&v8);
          if ( (v8 & 0x30) == 0x30 )
          {
            PciSystemWideHackFlags &= ~0x8000uLL;
          }
        }
      }
    }
    return (unsigned int)SystemWideHackFlagsFromRegistry;
  }
  return result;
}
