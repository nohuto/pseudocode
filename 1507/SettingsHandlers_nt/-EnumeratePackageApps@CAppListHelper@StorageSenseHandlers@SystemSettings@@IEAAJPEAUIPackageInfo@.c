/*
 * XREFs of ?EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@DataModel@3@PEAUAppEnumNotification@23@@Z @ 0x18023196C
 * Callers:
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x180230AE8 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_Notify@V_lambda_c4f85b04be7852a46fc93417cfa6abf6_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c4f85b04be7852a46fc93417cfa6abf6_@@@Z @ 0x1800DD650 (--$_Notify@V_lambda_c4f85b04be7852a46fc93417cfa6abf6_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 *     ??$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@DataModel@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@12@$$QEAW4AppListType@StorageSenseHandlers@SystemSettings@@$$QEAPEAUIPackageInfo@DataModel@6@@Z @ 0x18022DA1C (--$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@Dat.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::EnumeratePackageApps(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this,
        struct SystemSettings::DataModel::IPackageInfo *a2,
        struct SystemSettings::StorageSenseHandlers::AppEnumNotification *a3)
{
  int v5; // edi
  unsigned int i; // esi
  __int64 v7; // rdi
  __int64 *v8; // r14
  __int64 v9; // rax
  _QWORD *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 *v12; // [rsp+28h] [rbp-18h] BYREF
  _QWORD *v13[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+38h] BYREF
  struct SystemSettings::StorageSenseHandlers::AppEnumNotification *v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF

  v15 = a3;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v5 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, __int64 *))(*(_QWORD *)a2 + 88LL))(
         a2,
         &v16);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 56LL))(v16, &v14);
    if ( v5 >= 0 )
      *(_DWORD *)v15 += v14 - 1;
    for ( i = 0; v5 >= 0 && i < v14; ++i )
    {
      v11 = 0LL;
      v7 = v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v7 + 48LL))(v7, i, &v11);
      if ( v5 >= 0 )
      {
        v13[0] = v11;
        Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppTileData,enum SystemSettings::StorageSenseHandlers::AppListType,SystemSettings::DataModel::IPackageInfo *>(
          &v12,
          (int *)this + 53,
          (__int64 *)v13);
        v8 = v12;
        if ( v12 )
        {
          v5 = 0;
          *((_QWORD *)v15 + 1) = v12;
          v13[0] = &v15;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_c4f85b04be7852a46fc93417cfa6abf6_>(
            (__int64)this,
            v13);
          v9 = *v8;
          v12 = 0LL;
          (*(void (__fastcall **)(__int64 *))(v9 + 16))(v8);
        }
        else
        {
          v5 = -2147024882;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v5;
}
