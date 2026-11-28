/*
 * XREFs of ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1800287C0
 * Callers:
 *     ?_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1800291FC (-_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTO.c)
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1804680A4 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 * Callees:
 *     ?MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z @ 0x18002830C (-MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z.c)
 *     ?CreatePackageInfo@TileUtils@@YAJPEBGPEAPEAE@Z @ 0x180028384 (-CreatePackageInfo@TileUtils@@YAJPEBGPEAPEAE@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     Template_zqqzz @ 0x180028484 (Template_zqqzz.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x18002899C (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 *     ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z @ 0x180028BB0 (-FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z.c)
 *     PathIsAbsolute @ 0x1800637C0 (PathIsAbsolute.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall MRTUtils::ProcessMRTFilePath(
        MRTUtils *this,
        struct IMrtResourceManager *a2,
        const unsigned __int16 *a3,
        enum DEVICE_SCALE_FACTOR *a4,
        unsigned __int16 **a5,
        enum TILE_THEME_SELECTOR *a6,
        LPCWSTR psz,
        LPWSTR *ppwsz,
        unsigned __int16 **a9)
{
  struct IUri *v9; // r14
  unsigned __int16 **v11; // r15
  __int64 v15; // rdx
  __int64 v16; // rcx
  int PackageInfo; // ebx
  unsigned __int8 **v18; // r8
  const enum TILE_THEME_SELECTOR *v20; // [rsp+28h] [rbp-50h]
  const unsigned __int16 *NonMRTImageSubstring; // [rsp+40h] [rbp-38h]

  v9 = (struct IUri *)ppwsz;
  v11 = a9;
  *ppwsz = 0LL;
  *(_BYTE *)v11 = 0;
  NonMRTImageSubstring = MRTUtils::FindNonMRTImageSubstring(psz, (const unsigned __int16 *)a2);
  if ( (int)MRTUtils::AlignDefaultContextWithTileAttributes(this, a6, a3, a4, (const enum TILE_DUI_TEMPLATE *)a5, v20) < 0 )
    goto LABEL_14;
  ppwsz = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppwsz);
  PackageInfo = (*(__int64 (__fastcall **)(MRTUtils *, GUID *, LPWSTR **))(*(_QWORD *)this + 56LL))(
                  this,
                  &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                  &ppwsz);
  if ( PackageInfo >= 0 )
  {
    if ( a2 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&a9);
      PackageInfo = TileUtils::CreatePackageInfo((const WCHAR *)a2, (unsigned __int16 *)&a9, v18);
      if ( PackageInfo >= 0 )
      {
        PackageInfo = MRTUtils::MsAppxUriToFilePath(psz, (const unsigned __int16 *)ppwsz, (struct IResourceMap *)a9, v9);
        if ( PackageInfo >= 0 )
          *(_BYTE *)v11 = 1;
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&a9);
    }
    else
    {
      PackageInfo = -2147467261;
    }
    if ( PackageInfo < 0 )
    {
      PackageInfo = (*((__int64 (__fastcall **)(LPWSTR *, const unsigned __int16 *, struct IUri *))*ppwsz + 7))(
                      ppwsz,
                      NonMRTImageSubstring,
                      v9);
      *(_BYTE *)v11 = PackageInfo >= 0;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_zqqzz(v16, v15, L"AppsFolder", 0, PackageInfo, (const wchar_t *)psz, (const wchar_t *)v9->__vftable);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppwsz);
  if ( PackageInfo < 0 )
  {
LABEL_14:
    PackageInfo = SHStrDupW(psz, (LPWSTR *)v9);
    if ( PackageInfo >= 0 )
      *(_BYTE *)v11 = (unsigned int)PathIsAbsolute(psz) != 0;
  }
  return (unsigned int)PackageInfo;
}
