/*
 * XREFs of HviIsKernelApertureAvailable
 * Callers:
 *     HvipApertureDetectParameters
 * Callees:
 *     __security_check_cookie
 *     HviGetHypervisorFeatures
 *     HviIsHypervisorVendorMicrosoft
 */

char HviIsKernelApertureAvailable()
{
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0LL;
  HviGetHypervisorFeatures(&v6);
  if ( (v6 & 0x100000000000LL) != 0 && HviIsHypervisorVendorMicrosoft() )
  {
    _RAX = 1073741831LL;
    __asm { cpuid }
  }
  else
  {
    LOBYTE(_RCX) = 0;
  }
  return _RCX & 1;
}
