/*
 * XREFs of SpcIsHyperVCr3RspErrataPresent
 * Callers:
 *     KiIsBranchConfusionMitigationSupported
 *     KiIsTsaMitigationSupported
 *     SpcDetectKvaLeakage
 * Callees:
 *     __security_check_cookie
 *     HviGetHypervisorFeatures
 *     HviGetHypervisorVersion
 *     HviIsHypervisorVendorMicrosoft
 *     RtlGetCpuVendor
 */

_BOOL8 __fastcall SpcIsHyperVCr3RspErrataPresent(__int64 a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h] BYREF
  __int128 v3; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0LL;
  if ( RtlGetCpuVendor(a1) != 1 )
  {
    return 0LL;
  }
  if ( !HviIsHypervisorVendorMicrosoft() )
  {
    return 0LL;
  }
  v3 = 0LL;
  HviGetHypervisorFeatures(&v3);
  if ( (v3 & 0x100000000000LL) != 0 )
  {
    return 0LL;
  }
  HviGetHypervisorVersion(&v2);
  if ( (unsigned int)v2 >= 0x429D )
  {
    return 0LL;
  }
  if ( (_DWORD)v2 == 14393 )
  {
    return (HIDWORD(v2) & 0xFFFFFFu) <= 0x1407;
  }
  return 1LL;
}
