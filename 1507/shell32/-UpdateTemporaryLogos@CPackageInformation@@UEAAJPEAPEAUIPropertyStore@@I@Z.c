/*
 * XREFs of ?UpdateTemporaryLogos@CPackageInformation@@UEAAJPEAPEAUIPropertyStore@@I@Z @ 0x1803D3BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@IEAAKXZ @ 0x18002AD40 (-InternalRelease@-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIApplicationTileInformationPriv@@@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationTileInformationPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002ADE8 (--$As@UIApplicationTileInformationPriv@@@-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@.c)
 *     IPropertyStore_GetString @ 0x18004B9D8 (IPropertyStore_GetString.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     IsSameAppID @ 0x1800B843C (IsSameAppID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPackageInformation::UpdateTemporaryLogos(
        CPackageInformation *this,
        struct IPropertyStore **a2,
        unsigned int a3)
{
  CPackageInformation *v3; // r12
  int String; // ebx
  unsigned int i; // r15d
  CApplicationTileInformation *v7; // rdi
  struct IPropertyStore *v8; // r14
  unsigned int v9; // edi
  __int64 v10; // rdi
  _DWORD *v11; // rsi
  __int64 v12; // rdx
  __int16 v16; // [rsp+30h] [rbp-69h] BYREF
  PWSTR v17; // [rsp+38h] [rbp-61h]
  CApplicationTileInformation *v18; // [rsp+48h] [rbp-51h] BYREF
  __int64 v19; // [rsp+50h] [rbp-49h] BYREF
  __int64 v20; // [rsp+58h] [rbp-41h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-39h] BYREF
  PWSTR v22; // [rsp+68h] [rbp-31h] BYREF
  __int64 v23; // [rsp+70h] [rbp-29h]
  __int64 v24; // [rsp+78h] [rbp-21h]
  const WCHAR *v25; // [rsp+80h] [rbp-19h] BYREF
  __int64 v26; // [rsp+88h] [rbp-11h]
  __int64 v27; // [rsp+90h] [rbp-9h]
  const WCHAR *v28; // [rsp+98h] [rbp-1h] BYREF
  __int64 v29; // [rsp+A0h] [rbp+7h]
  __int64 v30; // [rsp+A8h] [rbp+Fh]

  v3 = this;
  String = (*(__int64 (__fastcall **)(CPackageInformation *, unsigned int *))(*(_QWORD *)this + 64LL))(this, &v21);
  for ( i = 0; String >= 0; ++i )
  {
    if ( i >= v21 )
      break;
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationTileInformation>::InternalRelease(&v18);
    String = (*(__int64 (__fastcall **)(CPackageInformation *, _QWORD, GUID *, CApplicationTileInformation **))(*(_QWORD *)v3 + 72LL))(
               v3,
               i,
               &GUID_78e86568_2d1d_4e24_b0ec_6393fa452b3e,
               &v18);
    if ( String >= 0 )
    {
      v7 = v18;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      String = (*(__int64 (__fastcall **)(CApplicationTileInformation *, const WCHAR **))(*(_QWORD *)v7 + 72LL))(
                 v7,
                 &v25);
      if ( String >= 0 )
      {
        v8 = 0LL;
        v9 = 0;
        do
        {
          if ( v9 >= a3 )
            break;
          v28 = 0LL;
          v29 = 0LL;
          v30 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
          v29 = -1LL;
          v30 = -1LL;
          String = IPropertyStore_GetString((__int64)a2[v9], (__int64)&PKEY_AppUserModel_ID, (PWSTR *)&v28);
          if ( String >= 0 && IsSameAppID(v25, v28) )
            v8 = a2[v9];
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
          ++v9;
        }
        while ( !v8 );
        v3 = this;
        if ( v8 )
        {
          v20 = 0LL;
          String = Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationTileInformationPriv>(
                     &v18,
                     (__int64)&v20);
          if ( String >= 0 )
          {
            v10 = v20;
            v19 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
            String = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v19);
            if ( String >= 0 )
            {
              v11 = &unk_18065AAF8;
              do
              {
                if ( (__int64)v11 >= (__int64)L"kWithSeparator" )
                  break;
                if ( *v11 == 4 )
                {
                  v22 = 0LL;
                  v23 = 0LL;
                  v24 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
                  v12 = *((_QWORD *)v11 - 1);
                  v23 = -1LL;
                  v24 = -1LL;
                  if ( (int)IPropertyStore_GetString((__int64)v8, v12, &v22) >= 0 )
                  {
                    v16 = 31;
                    v17 = v22;
                    String = (*(__int64 (__fastcall **)(__int64, _QWORD, __int16 *))(*(_QWORD *)v19 + 48LL))(
                               v19,
                               *((_QWORD *)v11 - 1),
                               &v16);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
                }
                v11 += 8;
              }
              while ( String >= 0 );
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    }
    Microsoft::WRL::ComPtr<IApplicationTileInformation>::InternalRelease(&v18);
  }
  return (unsigned int)String;
}
