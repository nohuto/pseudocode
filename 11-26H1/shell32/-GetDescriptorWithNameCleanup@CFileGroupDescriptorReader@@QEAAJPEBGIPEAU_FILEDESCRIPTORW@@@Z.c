/*
 * XREFs of ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804CE6C8
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804CD69C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804CE580 (-GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z @ 0x1804CF8EC (-_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z.c)
 *     ?_IsValidDescriptorItemPath@CFileGroupDescriptorReader@@CA_NPEBG@Z @ 0x1804CF99C (-_IsValidDescriptorItemPath@CFileGroupDescriptorReader@@CA_NPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2762368312@@@details@wil@@QEAA_NXZ @ 0x1804CFC9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_2762368312@@@details@wil@@QEAA_NX.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::GetDescriptorWithNameCleanup(
        CFileGroupDescriptorReader *this,
        PCWSTR pszDir,
        unsigned int a3,
        struct _FILEDESCRIPTORW *a4)
{
  int Descriptor; // ebx
  LPWSTR ExtensionW; // rax
  unsigned __int16 *FileNameW; // rax
  WCHAR *v11; // rax
  int v13; // [rsp+20h] [rbp-268h]
  unsigned __int16 v14[264]; // [rsp+30h] [rbp-258h] BYREF

  Descriptor = CFileGroupDescriptorReader::GetDescriptor(this, a3, a4);
  if ( Descriptor >= 0 )
  {
    if ( CFileGroupDescriptorReader::_IsFileNamePresent(this, a4->cFileName, a3) )
    {
      ExtensionW = PathFindExtensionW(a4->cFileName);
      *ExtensionW = 0;
      v13 = *((_DWORD *)this + 12);
      *((_DWORD *)this + 12) = v13 + 1;
      Descriptor = StringCchPrintfW(v14, 0x104uLL, L"%s (%d).%s", a4->cFileName, v13, ExtensionW + 1);
      if ( Descriptor >= 0 )
        StringCchCopyW(a4->cFileName, 0x104uLL, v14);
    }
    if ( !PathIsRelativeW(a4->cFileName) )
    {
      FileNameW = PathFindFileNameW(a4->cFileName);
      StringCchCopyW(a4->cFileName, 0x104uLL, FileNameW);
    }
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_2762368312>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_2762368312>::GetImpl'::`2'::impl)
      || CFileGroupDescriptorReader::_IsValidDescriptorItemPath(a4->cFileName) )
    {
      if ( Descriptor >= 0 )
      {
        v11 = PathFindFileNameW(a4->cFileName);
        PathCleanupSpec(pszDir, v11);
      }
    }
    else
    {
      memset_0(a4, 0, sizeof(struct _FILEDESCRIPTORW));
      return (unsigned int)-2147024773;
    }
  }
  return (unsigned int)Descriptor;
}
