/*
 * XREFs of HviIsKernelApertureAvailable @ 0x140059BF8
 * Callers:
 *     HvipApertureDetectParameters @ 0x140059CE0 (HvipApertureDetectParameters.c)
 * Callees:
 *     HviGetHypervisorFeatures @ 0x140059E0C (HviGetHypervisorFeatures.c)
 *     HviIsAnyHypervisorPresent @ 0x140059E8C (HviIsAnyHypervisorPresent.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

char HviIsKernelApertureAvailable()
{
  __int128 v11; // [rsp+20h] [rbp-38h]
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  HviGetHypervisorFeatures(&v12);
  if ( (v12 & 0x100000000000LL) != 0 )
  {
    if ( (unsigned __int8)HviIsAnyHypervisorPresent() )
    {
      _RAX = 0x40000000LL;
      __asm { cpuid }
      if ( (_DWORD)_RBX == 1919117645 && (_DWORD)_RCX == 1718580079 && (_DWORD)_RDX == 1984438388 )
      {
        _RAX = 1073741831LL;
        __asm { cpuid }
        BYTE8(v11) = _RCX;
      }
    }
  }
  return BYTE8(v11) & 1;
}
