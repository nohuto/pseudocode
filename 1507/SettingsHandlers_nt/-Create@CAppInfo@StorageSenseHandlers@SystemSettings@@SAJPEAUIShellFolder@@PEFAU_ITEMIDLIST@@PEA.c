/*
 * XREFs of ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEAPEAV123@@Z @ 0x180230414
 * Callers:
 *     ?CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180044DFC (-CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18004F490 (-CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18004F9AC (-CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023ADF4 (-_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Initialize@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIShellItem2@@@Z @ 0x18022D964 (--$Initialize@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAU.c)
 *     ??$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x18022D9A0 (--$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::Create(
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        struct SystemSettings::StorageSenseHandlers::CAppInfo **a3)
{
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v6; // rdi
  int v7; // ebx
  void *ppvItem; // [rsp+60h] [rbp+18h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v10; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppInfo>((__int64 *)&v10);
  v6 = v10;
  if ( v10 )
  {
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
    v7 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem);
    if ( v7 >= 0 )
    {
      v7 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IShellItem2>(
             (__int64)v6 + 48,
             (__int64)ppvItem);
      if ( v7 >= 0 )
      {
        v10 = 0LL;
        *a3 = v6;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v7;
}
