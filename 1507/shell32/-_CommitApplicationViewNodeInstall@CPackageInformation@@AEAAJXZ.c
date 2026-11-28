/*
 * XREFs of ?_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ @ 0x1800290A0
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180027F00 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019280 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetMinWidth@CApplicationTileInformation@@UEAAJPEAW4APPLICATION_VIEW_MIN_WIDTH@@@Z @ 0x180025450 (-GetMinWidth@CApplicationTileInformation@@UEAAJPEAW4APPLICATION_VIEW_MIN_WIDTH@@@Z.c)
 *     ??$As@UIApplicationViewManifestInformation@@@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewManifestInformation@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002AD88 (--$As@UIApplicationViewManifestInformation@@@-$ComPtr@UIApplicationTileInformation@@@WRL@Microso.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPackageInformation::_CommitApplicationViewNodeInstall(CPackageInformation *this)
{
  int v1; // edi
  __int64 i; // rsi
  __int64 v4; // rax
  __int64 (__fastcall *v5)(CApplicationTileInformation *, enum APPLICATION_VIEW_MIN_WIDTH *); // r15
  int v6; // eax
  __int64 v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // [rsp+20h] [rbp-50h] BYREF
  CApplicationTileInformation *v11; // [rsp+28h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h]
  __int64 v14; // [rsp+40h] [rbp-30h]
  _QWORD v15[3]; // [rsp+48h] [rbp-28h] BYREF

  v1 = 0;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 10); i = (unsigned int)(i + 1) )
  {
    if ( v1 < 0 )
      break;
    v4 = *((_QWORD *)this + 4);
    v11 = 0LL;
    v1 = Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationViewManifestInformation>(v4 + 8 * i, &v11);
    if ( v1 >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(CApplicationTileInformation *, enum APPLICATION_VIEW_MIN_WIDTH *))(*(_QWORD *)v11 + 32LL);
      v6 = v5 == CApplicationTileInformation::GetMinWidth
         ? CApplicationTileInformation::GetMinWidth(v11, (enum APPLICATION_VIEW_MIN_WIDTH *)&v10)
         : v5(v11, (enum APPLICATION_VIEW_MIN_WIDTH *)&v10);
      if ( v6 >= 0 )
      {
        v8 = *((_QWORD *)this + 4);
        v12 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        v9 = *(_QWORD *)(v8 + 8 * i);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v12);
        v13 = -1LL;
        v14 = -1LL;
        v1 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 72LL))(v9, &v12);
        if ( v1 >= 0 )
        {
          memset(v15, 0, sizeof(v15));
          v1 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                 (__int64)v15,
                 (__int64)L"%s\\%s",
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationView",
                 v12);
          if ( v1 >= 0 )
            v1 = SHRegSetDWORDW(-2147483647LL, v15[0], L"MinWidth", v10);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v15);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v12);
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  }
  return (unsigned int)v1;
}
