/*
 * XREFs of ?s_DoPinUnpin@CPinToStartScreen@@CAJPEBGI@Z @ 0x18059CC60
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_fb3495311920eaa99d07f3dc7c6e2e9a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18059B440 (-Run@-$CTaskWrapper@V_lambda_fb3495311920eaa99d07f3dc7c6e2e9a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z @ 0x1801385A8 (-AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$CommitToStateStore@V_lambda_46707903cd81ca1d38c804b27fbb10b6_@@@@YAJPEAUIAppItemsState@@PEAUIAppResolverProxy@@AEBV_lambda_46707903cd81ca1d38c804b27fbb10b6_@@IIPEAHPEAI@Z @ 0x180599AA4 (--$CommitToStateStore@V_lambda_46707903cd81ca1d38c804b27fbb10b6_@@@@YAJPEAUIAppItemsState@@PEAUI.c)
 *     ?FireChangeNotifyOnItem@AppResolverCacheHelpers@@YAXPEBG0J@Z @ 0x1805A1338 (-FireChangeNotifyOnItem@AppResolverCacheHelpers@@YAXPEBG0J@Z.c)
 */

__int64 __fastcall CPinToStartScreen::s_DoPinUnpin(const unsigned __int16 *a1, int a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  struct CAppResolverCacheManager *v6; // rbx
  AppResolverCacheHelpers *v7; // rcx
  const unsigned __int16 *v8; // r8
  int v9; // r9d
  LPITEMIDLIST v10; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-38h] BYREF
  struct CAppResolverCacheManager *v14; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-28h] BYREF
  __int64 dwItem1; // [rsp+60h] [rbp-20h] BYREF
  int v17; // [rsp+68h] [rbp-18h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_AppItemsState, 0LL, 3u, &GUID_65088add_98dd_14c7_ca72_41d30620c9b1, &ppv);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v14);
    if ( (int)AcquireExistingAppResolverCache(&v14) >= 0 )
    {
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v15);
      v6 = v14;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)v14 + 108);
      v5 = *((_QWORD *)v6 + 108);
      v15 = v5;
    }
    dwItem1 = (__int64)a1;
    v17 = a2;
    v4 = CommitToStateStore<_lambda_46707903cd81ca1d38c804b27fbb10b6_>((__int64)ppv, v5, (__int64)&dwItem1);
    if ( v4 >= 0 )
    {
      if ( a2 )
      {
        AppResolverCacheHelpers::FireChangeNotifyOnItem(v7, a1, v8, v9);
      }
      else
      {
        ppidl = 0LL;
        v4 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl);
        if ( v4 >= 0 )
          SHChangeNotify(4096, 0x3000u, ppidl, 0LL);
        dwItem1 = 1310730LL;
        v17 = 0;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
        v10 = ppidl;
        ppidl = 0LL;
        CoTaskMemFree(v10);
      }
    }
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v14);
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
