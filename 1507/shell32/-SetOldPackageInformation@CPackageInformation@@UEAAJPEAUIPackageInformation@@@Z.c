/*
 * XREFs of ?SetOldPackageInformation@CPackageInformation@@UEAAJPEAUIPackageInformation@@@Z @ 0x1803D3680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@IEAAKXZ @ 0x18002AD40 (-InternalRelease@-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIApplicationTileInformationPriv@@@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationTileInformationPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002ADE8 (--$As@UIApplicationTileInformationPriv@@@-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPackageInformation::SetOldPackageInformation(
        CPackageInformation *this,
        struct IPackageInformation *a2)
{
  int v3; // ecx
  signed int v5; // esi
  __int64 v6; // rsi
  __int64 v7; // rdi
  int v8; // r15d
  bool i; // sf
  CApplicationTileInformation *v10; // rdi
  int v11; // r15d
  __int64 v12; // rcx
  __int64 v13; // rax
  char v15; // [rsp+30h] [rbp-50h]
  unsigned int v16; // [rsp+34h] [rbp-4Ch]
  __int64 v17; // [rsp+38h] [rbp-48h]
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  CApplicationTileInformation *v19; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-28h] BYREF
  __int64 v22; // [rsp+60h] [rbp-20h]
  __int64 v23; // [rsp+68h] [rbp-18h]
  int v24; // [rsp+70h] [rbp-10h] BYREF

  v3 = *((_DWORD *)this + 34);
  v5 = -2147024809;
  if ( v3 )
  {
    if ( v3 == 1 && a2 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
      v5 = (**(__int64 (__fastcall ***)(struct IPackageInformation *, GUID *, __int64 *))a2)(
             a2,
             &GUID_0c2816df_36a7_4e67_a2a8_4ca547d82e2f,
             &v20);
      if ( v5 >= 0 )
      {
        v6 = v20;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 112);
        *((_QWORD *)this + 15) = -1LL;
        *((_QWORD *)this + 16) = -1LL;
        v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 40LL))(v6, (char *)this + 112);
        if ( v5 >= 0 )
        {
          lpString1 = 0LL;
          v22 = 0LL;
          v23 = 0LL;
          v7 = v20;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
          v22 = -1LL;
          v23 = -1LL;
          v5 = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v7 + 32LL))(v7, &lpString1);
          if ( v5 >= 0 )
            v5 = CompareStringOrdinal(lpString1, -1, *((LPCWCH *)this + 8), -1, 1) != 2 ? 0x80070057 : 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(struct IPackageInformation *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, 0LL);
            if ( v5 >= 0 )
            {
              *((_DWORD *)this + 34) = 2;
              v5 = (*(__int64 (__fastcall **)(struct IPackageInformation *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v24);
              v8 = v24 - 1;
              for ( i = v5 < 0; ; i = v5 < 0 )
              {
                v16 = v8;
                if ( i || v8 < 0 )
                  break;
                v19 = 0LL;
                Microsoft::WRL::ComPtr<IApplicationTileInformation>::InternalRelease(&v19);
                v5 = (*(__int64 (__fastcall **)(struct IPackageInformation *, _QWORD, GUID *, CApplicationTileInformation **))(*(_QWORD *)a2 + 72LL))(
                       a2,
                       (unsigned int)v8,
                       &GUID_78e86568_2d1d_4e24_b0ec_6393fa452b3e,
                       &v19);
                if ( v5 >= 0 )
                {
                  lpString1 = 0LL;
                  v22 = 0LL;
                  v23 = 0LL;
                  v10 = v19;
                  v15 = 0;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
                  v22 = -1LL;
                  v23 = -1LL;
                  v5 = (*(__int64 (__fastcall **)(CApplicationTileInformation *, LPCWCH *))(*(_QWORD *)v10 + 72LL))(
                         v10,
                         &lpString1);
                  if ( v5 >= 0 )
                  {
                    v11 = *((_DWORD *)this + 10) - 1;
                    v12 = 8LL * v11;
                    v17 = v12;
                    while ( v11 >= 0 )
                    {
                      if ( !(*(unsigned int (__fastcall **)(_QWORD, LPCWCH))(**(_QWORD **)(v12 + *((_QWORD *)this + 4))
                                                                           + 88LL))(
                              *(_QWORD *)(v12 + *((_QWORD *)this + 4)),
                              lpString1) )
                      {
                        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 24LL))(v20, v16);
                        if ( v5 >= 0 )
                        {
                          v13 = *((_QWORD *)this + 4);
                          v18 = 0LL;
                          v15 = 1;
                          v5 = Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationTileInformationPriv>(
                                 (_QWORD *)(v13 + 8LL * v11),
                                 (__int64)&v18);
                          if ( v5 >= 0 )
                          {
                            v5 = (*(__int64 (__fastcall **)(__int64, CApplicationTileInformation *))(*(_QWORD *)v18 + 48LL))(
                                   v18,
                                   v19);
                            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
                            break;
                          }
                          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
                        }
                      }
                      --v11;
                      v12 = v17 - 8;
                      v17 -= 8LL;
                      if ( v5 < 0 )
                        break;
                    }
                    if ( v5 >= 0 && !v15 )
                    {
                      v18 = 0LL;
                      v5 = Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationTileInformationPriv>(
                             &v19,
                             (__int64)&v18);
                      if ( v5 >= 0 )
                        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 48LL))(v18, 0LL);
                      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
                    }
                    v8 = v16;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
                }
                Microsoft::WRL::ComPtr<IApplicationTileInformation>::InternalRelease(&v19);
                --v8;
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
    }
  }
  else
  {
    *((_DWORD *)this + 34) = -1;
    v5 = 0;
  }
  if ( v5 < 0 && !*((_DWORD *)this + 64) )
    *((_DWORD *)this + 64) = 12;
  return (unsigned int)v5;
}
