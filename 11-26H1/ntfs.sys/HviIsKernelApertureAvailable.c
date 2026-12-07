/*
 * XREFs of HviIsKernelApertureAvailable
 * Callers:
 *     HvipApertureDetectParameters
 * Callees:
 *     __security_check_cookie
 *     HviGetHypervisorFeatures
 *     HviIsAnyHypervisorPresent
 */

char __fastcall HviIsKernelApertureAvailable(__int64 a1, __int64 a2)
{
  __int128 v13; // [rsp+20h] [rbp-38h]
  __int128 v14; // [rsp+30h] [rbp-28h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  HviGetHypervisorFeatures((__int64)&v14, a2);
  if ( (v14 & 0x100000000000LL) != 0 && HviIsAnyHypervisorPresent() )
  {
    _RAX = 0x40000000LL;
    __asm { cpuid }
    if ( (_DWORD)_RBX == 1919117645 && (_DWORD)_RCX == 1718580079 && (_DWORD)_RDX == 1984438388 )
    {
      _RAX = 1073741831LL;
      __asm { cpuid }
      BYTE8(v13) = _RCX;
    }
  }
  return BYTE8(v13) & 1;
}
