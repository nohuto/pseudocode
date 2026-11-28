/*
 * XREFs of PciGetSystemWideHackFlags @ 0x1C004F894
 * Callers:
 *     DriverEntry @ 0x1C004F070 (DriverEntry.c)
 * Callees:
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C004F8EC (PciGetSystemWideHackFlagsFromRegistry.c)
 *     PciGetSystemWideHackFlagsFromEM @ 0x1C004F974 (PciGetSystemWideHackFlagsFromEM.c)
 */

__int64 PciGetSystemWideHackFlags()
{
  __int64 result; // rax
  unsigned int v1; // r9d
  int v2; // r8d

  result = PciGetSystemWideHackFlagsFromEM();
  if ( (int)result >= 0 )
  {
    result = PciGetSystemWideHackFlagsFromRegistry();
    v1 = result;
    if ( (int)result >= 0 )
    {
      v2 = PciSystemWideHackFlags;
      if ( InitSafeBootMode )
      {
        v2 = PciSystemWideHackFlags | 0x40;
        PciSystemWideHackFlags |= 0x40u;
      }
      _RAX = 1LL;
      __asm { cpuid }
      if ( (int)_RCX < 0 )
      {
        _RAX = 1073741825LL;
        __asm { cpuid }
        if ( (_DWORD)_RAX == 824407624 )
        {
          _RAX = 0x40000000LL;
          __asm { cpuid }
          if ( (unsigned int)_RAX >= 0x40000006 )
          {
            _RAX = 1073741830LL;
            __asm { cpuid }
            if ( (_RAX & 0x30) == 0x30 )
              PciSystemWideHackFlags = v2 & 0xFFFF7FFF;
          }
        }
      }
      return v1;
    }
  }
  return result;
}
