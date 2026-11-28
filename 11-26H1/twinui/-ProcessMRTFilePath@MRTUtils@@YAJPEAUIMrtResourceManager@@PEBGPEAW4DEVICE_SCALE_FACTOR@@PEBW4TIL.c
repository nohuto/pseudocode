/*
 * XREFs of ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1803B0F40
 * Callers:
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1802EF540 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?CreatePackageInfo@TileUtils@@YAJPEBGPEAPEAE@Z @ 0x1803B0930 (-CreatePackageInfo@TileUtils@@YAJPEBGPEAPEAE@Z.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x1803B0C58 (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 *     ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z @ 0x1803B0DD0 (-FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z.c)
 *     ?MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z @ 0x1803B0E30 (-MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z.c)
 *     McTemplateU0zqqzz_EventWriteTransfer @ 0x1803B1204 (McTemplateU0zqqzz_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  struct PACKAGE_INFO *v9; // r14
  unsigned __int16 **v11; // r15
  char v12; // si
  __int64 v16; // rcx
  __int64 (__fastcall *v17)(MRTUtils *, GUID *, LPWSTR **); // rbx
  int PackageInfo; // ebx
  unsigned __int8 **v19; // r8
  int v20; // edx
  int v21; // ecx
  int v22; // r8d
  int v23; // r9d
  const unsigned __int16 *NonMRTImageSubstring; // [rsp+40h] [rbp-38h]

  v9 = (struct PACKAGE_INFO *)ppwsz;
  v11 = a9;
  v12 = 0;
  *ppwsz = 0LL;
  *(_BYTE *)v11 = 0;
  NonMRTImageSubstring = MRTUtils::FindNonMRTImageSubstring(psz, (const unsigned __int16 *)a2);
  if ( (int)MRTUtils::AlignDefaultContextWithTileAttributes(
              this,
              (const wchar_t *)a6,
              a3,
              a4,
              (const enum TILE_DUI_TEMPLATE *)a5) < 0 )
    goto LABEL_12;
  v16 = *(_QWORD *)this;
  ppwsz = 0LL;
  v17 = *(__int64 (__fastcall **)(MRTUtils *, GUID *, LPWSTR **))(v16 + 56);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppwsz);
  PackageInfo = v17(this, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, &ppwsz);
  if ( PackageInfo >= 0 )
  {
    if ( !a2 )
      goto LABEL_8;
    a9 = 0LL;
    PackageInfo = TileUtils::CreatePackageInfo((const WCHAR *)a2, (unsigned __int16 *)&a9, v19);
    if ( PackageInfo >= 0 )
    {
      PackageInfo = MRTUtils::MsAppxUriToFilePath(psz, (const unsigned __int16 *)ppwsz, (struct IResourceMap *)a9, v9);
      if ( PackageInfo >= 0 )
        *(_BYTE *)v11 = 1;
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&a9);
    if ( PackageInfo < 0 )
    {
LABEL_8:
      PackageInfo = (*((__int64 (__fastcall **)(LPWSTR *, const unsigned __int16 *, struct PACKAGE_INFO *))*ppwsz + 7))(
                      ppwsz,
                      NonMRTImageSubstring,
                      v9);
      *(_BYTE *)v11 = PackageInfo >= 0;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqqzz_EventWriteTransfer(v21, v20, v22, v23, PackageInfo, (__int64)psz, *(_QWORD *)&v9->reserved);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppwsz);
  if ( PackageInfo < 0 )
  {
LABEL_12:
    PackageInfo = SHStrDupW(psz, (LPWSTR *)v9);
    if ( PackageInfo >= 0 )
    {
      if ( PathIsUNCW(psz) || PathGetDriveNumberW(psz) != -1 && psz[2] == 92 )
        v12 = 1;
      *(_BYTE *)v11 = v12;
    }
  }
  return (unsigned int)PackageInfo;
}
