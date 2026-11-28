/*
 * XREFs of ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x18055C024
 * Callers:
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x18022D0C4 (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUH.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x180238344 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x18055AA58 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800277D8 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18022E904 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x18053B594 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall InternalGetContactsProvider(HSTRING *a1, HSTRING *a2, HSTRING *a3)
{
  int AppUserModelId; // ebx
  __int64 v7; // rsi
  PVOID Reserved1; // rdi
  unsigned __int16 *v9; // rsi
  const unsigned __int16 *v10; // r12
  __int64 v11; // rsi
  PVOID v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rdi
  HSTRING v15; // rax
  HSTRING v16; // rcx
  _BYTE v18[8]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v19; // [rsp+28h] [rbp-51h] BYREF
  HSTRING string; // [rsp+30h] [rbp-49h] BYREF
  HSTRING v21; // [rsp+38h] [rbp-41h] BYREF
  HSTRING v22; // [rsp+40h] [rbp-39h] BYREF
  __int64 v23; // [rsp+48h] [rbp-31h] BYREF
  __int64 v24; // [rsp+50h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-21h] BYREF
  __int64 v26; // [rsp+70h] [rbp-9h]
  HSTRING_HEADER v27; // [rsp+78h] [rbp-1h] BYREF

  *a1 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  AppUserModelId = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
                     v26,
                     (__int64)&v23);
  if ( AppUserModelId >= 0 )
  {
    v7 = v23;
    v18[0] = 0;
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const WCHAR **)off_1806AD020)[1].Reserved.Reserved1;
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
    AppUserModelId = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v7 + 56LL))(
                       v7,
                       v26,
                       Reserved1,
                       &v19);
    if ( AppUserModelId >= 0 )
    {
      AppUserModelId = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 56LL))(v19, v18);
      if ( AppUserModelId >= 0 )
      {
        if ( v18[0] )
        {
          v9 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
          v10 = L"Microsoft.WindowsTest.People";
LABEL_14:
          v24 = 0LL;
          v13 = v19;
          string = (HSTRING)v9;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          AppUserModelId = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, &v24);
          if ( AppUserModelId >= 0 )
          {
            v21 = 0LL;
            v14 = v24;
            WindowsDeleteString(0LL);
            v21 = 0LL;
            AppUserModelId = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 64LL))(v14, &v21);
            if ( AppUserModelId >= 0 )
            {
              v22 = 0LL;
              AppUserModelId = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                                 (Microsoft::WRL::Wrappers::HString *)&v22,
                                 (const unsigned __int16 **)&string);
              if ( AppUserModelId >= 0 )
              {
                if ( a3 )
                {
                  memset(&hstringHeader, 0, sizeof(hstringHeader));
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                  AppUserModelId = GenerateAppUserModelId(v9, v10, (unsigned __int16 **)&hstringHeader);
                  if ( AppUserModelId >= 0 )
                  {
                    string = 0LL;
                    AppUserModelId = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                                       (Microsoft::WRL::Wrappers::HString *)&string,
                                       (const unsigned __int16 **)&hstringHeader);
                    if ( AppUserModelId < 0 )
                    {
                      v16 = string;
                    }
                    else
                    {
                      v15 = string;
                      v16 = 0LL;
                      string = 0LL;
                      *a3 = v15;
                    }
                    WindowsDeleteString(v16);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                }
                if ( AppUserModelId >= 0 )
                {
                  if ( a2 )
                  {
                    *a2 = v22;
                    v22 = 0LL;
                  }
                  *a1 = v21;
                  v21 = 0LL;
                }
              }
              WindowsDeleteString(v22);
            }
            WindowsDeleteString(v21);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          goto LABEL_31;
        }
        v11 = v23;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &v27,
                (const WCHAR **)&c_szContactsProviderFamilyName)[1].Reserved.Reserved1;
        v26 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        AppUserModelId = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v11 + 56LL))(
                           v11,
                           v26,
                           v12,
                           &v19);
        if ( AppUserModelId >= 0 )
        {
          AppUserModelId = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 56LL))(v19, v18);
          if ( AppUserModelId >= 0 )
          {
            if ( v18[0] )
            {
              v9 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
              v10 = L"Microsoft.WindowsLive.People";
              goto LABEL_14;
            }
          }
        }
      }
    }
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return (unsigned int)AppUserModelId;
}
