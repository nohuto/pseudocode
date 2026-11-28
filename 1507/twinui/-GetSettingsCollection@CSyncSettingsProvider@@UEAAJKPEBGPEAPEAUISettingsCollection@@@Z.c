/*
 * XREFs of ?GetSettingsCollection@CSyncSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x18045B1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CreateSettingForBackgroundSync@CSyncSettingsProvider@@AEAAJPEBGW4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x18045B024 (-CreateSettingForBackgroundSync@CSyncSettingsProvider@@AEAAJPEBGW4DeviceAccessConsentValue@@PEAP.c)
 *     ?GetDescriptionForSync@CSyncSettingsProvider@@CAJPEAPEAG@Z @ 0x18045B0FC (-GetDescriptionForSync@CSyncSettingsProvider@@CAJPEAPEAG@Z.c)
 */

__int64 __fastcall CSyncSettingsProvider::GetSettingsCollection(
        CSyncSettingsProvider *this,
        int a2,
        const unsigned __int16 *a3,
        struct ISettingsCollection **a4)
{
  int DescriptionForSync; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  struct ISettingsCollection *v10; // rax
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h]
  __int64 v16; // [rsp+70h] [rbp+20h] BYREF

  if ( a3 && a4 && *((_BYTE *)this + 16) && *((_DWORD *)this + 8) == a2 )
  {
    *a4 = 0LL;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    DescriptionForSync = CoCreateInstance(
                           &CLSID_SettingsCollection,
                           0LL,
                           1u,
                           &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
                           &ppv);
    if ( DescriptionForSync >= 0 )
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      DescriptionForSync = CSyncSettingsProvider::GetDescriptionForSync(&v13, v7, v8);
      if ( DescriptionForSync >= 0 )
      {
        v16 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        DescriptionForSync = CSyncSettingsProvider::CreateSettingForBackgroundSync(
                               v9,
                               (__int64)v13,
                               *((_DWORD *)this + 9),
                               &v16);
        if ( DescriptionForSync >= 0 )
          DescriptionForSync = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      if ( DescriptionForSync >= 0 )
      {
        LODWORD(v16) = 0;
        DescriptionForSync = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, &v16);
        if ( DescriptionForSync >= 0 )
        {
          if ( (_DWORD)v16 )
          {
            v10 = (struct ISettingsCollection *)ppv;
            DescriptionForSync = 0;
            ppv = 0LL;
            *a4 = v10;
          }
          else
          {
            DescriptionForSync = -2147467259;
          }
        }
      }
    }
  }
  else
  {
    ppv = 0LL;
    DescriptionForSync = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)DescriptionForSync;
}
