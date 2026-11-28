/*
 * XREFs of ?_IsValidDescriptorItemPath@CFileGroupDescriptorReader@@CA_NPEBG@Z @ 0x1804CF99C
 * Callers:
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804CE6C8 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2762368312@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804CFC38 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_2762368312@@@details@wil@@QEAA_NW.c)
 */

char __fastcall CFileGroupDescriptorReader::_IsValidDescriptorItemPath(unsigned __int16 *a1)
{
  char v3; // bl
  WCHAR *i; // rax
  WCHAR pszPathIn[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-228h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_2762368312>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_2762368312>::GetImpl'::`2'::impl);
  if ( (unsigned int)SHWindowsPolicy(&POLID_AllowAllCopyFGDDestinations) )
    return 1;
  v3 = 0;
  if ( a1 )
  {
    if ( *a1 )
    {
      if ( PathIsRelativeW(a1) )
      {
        memset_0(pszPathIn, 0, 0x208uLL);
        if ( (int)StringCchCopyW(pszPathIn, 0x104uLL, a1) >= 0 )
        {
          for ( i = pszPathIn; *i; ++i )
          {
            if ( *i == 47 )
              *i = 92;
          }
          memset_0(pszPathOut, 0, 0x208uLL);
          if ( PathCchCanonicalizeEx(pszPathOut, 0x104uLL, pszPathIn, 0) < 0 )
            return 0;
          v3 = 1;
          if ( CompareStringOrdinal(pszPathOut, -1, pszPathIn, -1, 1) != 2 )
            return 0;
        }
      }
    }
  }
  return v3;
}
