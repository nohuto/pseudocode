/*
 * XREFs of ?GetDriveTypeFromPath@PiiSafeShellitemParsingNameHelpers@@YAIPEBG@Z @ 0x180242A20
 * Callers:
 *     ?GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA?AW4ShellitemParsingNameRootLoc@@PEBG@Z @ 0x18024331C (-GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA-AW4ShellitemParsingNameRootLoc.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60851339@@@details@wil@@QEAA_NXZ @ 0x180205D48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60851339@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802E3D48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall PiiSafeShellitemParsingNameHelpers::GetDriveTypeFromPath(
        PiiSafeShellitemParsingNameHelpers *this,
        const unsigned __int16 *a2)
{
  unsigned int v3; // edi
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58459845>::__private_IsEnabled(
    &`wil::Feature<__WilFeatureTraits_Feature_58459845>::GetImpl'::`2'::impl,
    a2);
  v3 = 0;
  if ( this )
  {
    if ( *(_WORD *)this )
    {
      memset_0(pszPath, 0, 0x208uLL);
      if ( (int)StringCchCopyW(pszPath, 0x104uLL, (unsigned __int16 *)this) >= 0 )
      {
        if ( PathStripToRootW(pszPath) )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60851339>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60851339>::GetImpl'::`2'::impl) )
            PathCchAddBackslash(pszPath, 0x104uLL);
          return GetDriveTypeW(pszPath);
        }
      }
    }
  }
  return v3;
}
