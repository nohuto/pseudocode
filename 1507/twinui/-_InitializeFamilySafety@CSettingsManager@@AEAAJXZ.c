/*
 * XREFs of ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x18022A910
 * Callers:
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x180229F38 (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Initialize@UIUserSettings@Internal@FamilySafety@Windows@@@?$GitPtrSupportsAgile@UIUserSettings@Internal@FamilySafety@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIUserSettings@Internal@FamilySafety@Windows@@@WRL@Microsoft@@@Z @ 0x180228FD0 (--$Initialize@UIUserSettings@Internal@FamilySafety@Windows@@@-$GitPtrSupportsAgile@UIUserSetting.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x18051A634 (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CSettingsManager::_InitializeFamilySafety(CSettingsManager *this)
{
  __int64 v2; // rbx
  int ActivationFactory; // ebx
  __int64 v4; // rsi
  HSTRING_HEADER *v5; // rax
  IUnknown *v7; // [rsp+20h] [rbp-60h] BYREF
  __int64 v8; // [rsp+28h] [rbp-58h] BYREF
  const WCHAR *Reserved1; // [rsp+30h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER v12; // [rsp+58h] [rbp-28h] BYREF

  v8 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.FamilySafety.Internal.UserSettings",
    0x2Bu,
    0x2Au);
  v2 = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_8b1a038b_cedc_45e1_bd56_4a0e71105406, &v8);
  if ( ActivationFactory >= 0 )
  {
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    ActivationFactory = GetCurrentUserSidString((LPWSTR *)&hstringHeader);
    if ( ActivationFactory >= 0 )
    {
      v7 = 0LL;
      v4 = v8;
      Reserved1 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, &Reserved1);
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, IUnknown **))(*(_QWORD *)v4 + 48LL))(
                            v4,
                            v5[1].Reserved.Reserved1,
                            &v7);
      if ( ActivationFactory >= 0 )
        Windows::Internal::GitPtrSupportsAgile<Windows::FamilySafety::Internal::IUserSettings>::Initialize<Windows::FamilySafety::Internal::IUserSettings>(
          (__int64 *)this + 10,
          &v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
  }
  if ( ActivationFactory == -2147221164 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
    ActivationFactory = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)ActivationFactory;
}
