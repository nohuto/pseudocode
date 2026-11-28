/*
 * XREFs of ?GetLockdownInfoFromWMI@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x180197D14
 * Callers:
 *     ?InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801984A4 (-InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeFromWMI@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180199280 (-InitializeFromWMI@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ConnectWMIEmbeddedNamespace@@YAJPEAPEAUIWbemServices@@@Z @ 0x180197290 (-ConnectWMIEmbeddedNamespace@@YAJPEAPEAUIWbemServices@@@Z.c)
 *     ?GetFirstLockdownObjectFromWMI@@YAJPEAUIWbemServices@@PEAPEAUIWbemClassObject@@@Z @ 0x180197BA8 (-GetFirstLockdownObjectFromWMI@@YAJPEAUIWbemServices@@PEAPEAUIWbemClassObject@@@Z.c)
 */

__int64 __fastcall GetLockdownInfoFromWMI(__int64 a1, __int64 a2)
{
  int FirstLockdownObjectFromWMI; // edi
  struct IWbemClassObject *v5; // rbx
  VARIANTARG pvarg; // [rsp+30h] [rbp-20h] BYREF
  struct IWbemClassObject *v8; // [rsp+90h] [rbp+40h] BYREF
  struct IWbemServices *v9; // [rsp+98h] [rbp+48h] BYREF

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    a1,
    (size_t *)&pszDefault,
    0xFFFFFFFFFFFFFFFFuLL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    a2,
    (size_t *)&pszDefault,
    0xFFFFFFFFFFFFFFFFuLL);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  FirstLockdownObjectFromWMI = ConnectWMIEmbeddedNamespace((IUnknown **)&v9);
  if ( FirstLockdownObjectFromWMI >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    FirstLockdownObjectFromWMI = GetFirstLockdownObjectFromWMI(v9, &v8);
    if ( FirstLockdownObjectFromWMI >= 0 )
    {
      v5 = v8;
      if ( v8 )
      {
        if ( ((int (__fastcall *)(struct IWbemClassObject *, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))v8->lpVtbl->Get)(
               v8,
               L"UserSID",
               0LL,
               &pvarg,
               0LL,
               0LL) >= 0 )
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            a1,
            pvarg.pullVal,
            0xFFFFFFFFFFFFFFFFuLL);
        VariantClear(&pvarg);
        VariantClear(&pvarg);
        FirstLockdownObjectFromWMI = ((__int64 (__fastcall *)(struct IWbemClassObject *, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))v5->lpVtbl->Get)(
                                       v5,
                                       L"AppUserModelId",
                                       0LL,
                                       &pvarg,
                                       0LL,
                                       0LL);
        if ( FirstLockdownObjectFromWMI >= 0 )
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            a2,
            pvarg.pullVal,
            0xFFFFFFFFFFFFFFFFuLL);
        VariantClear(&pvarg);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)FirstLockdownObjectFromWMI;
}
