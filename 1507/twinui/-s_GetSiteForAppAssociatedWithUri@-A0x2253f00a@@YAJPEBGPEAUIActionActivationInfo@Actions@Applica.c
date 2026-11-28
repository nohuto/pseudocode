/*
 * XREFs of ?s_GetSiteForAppAssociatedWithUri@?A0x2253f00a@@YAJPEBGPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@PEAPEAUIUnknown@@@Z @ 0x1801C6FC0
 * Callers:
 *     ?s_ExecuteUriScheme@?A0x2253f00a@@YAJPEBGPEAUIShellItem@@PEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801C6EB4 (-s_ExecuteUriScheme@-A0x2253f00a@@YAJPEBGPEAUIShellItem@@PEAUIActionActivationInfo@Actions@Appli.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAppIdFromProgId@ImmersiveAssociationHelpers@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18010582C (-GetAppIdFromProgId@ImmersiveAssociationHelpers@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1801C3F6C (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C5C34 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 */

__int64 __fastcall `anonymous namespace'::s_GetSiteForAppAssociatedWithUri(
        _anonymous_namespace_ *this,
        const unsigned __int16 *a2,
        struct IUnknown **a3,
        struct IUnknown **a4)
{
  int AppIdFromProgId; // ebx
  __int64 v8; // rsi
  HSTRING_HEADER *v9; // rax
  __int64 v10; // rdi
  void *v11; // rsi
  PCWSTR StringRawBuffer; // rax
  HSTRING *v13; // r8
  IUnknown *v14; // rbx
  ImmersiveAssociationHelpers *v15; // rax
  HSTRING string; // [rsp+30h] [rbp-39h] BYREF
  __int64 v18; // [rsp+38h] [rbp-31h] BYREF
  void *ppv; // [rsp+40h] [rbp-29h] BYREF
  HSTRING v20; // [rsp+48h] [rbp-21h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-19h] BYREF
  __int64 v22; // [rsp+58h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-9h] BYREF
  __int64 v24; // [rsp+78h] [rbp+Fh]

  string = (HSTRING)this;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  AppIdFromProgId = SHCreateAssociationRegistration(&GUID_229d59e2_f94a_402e_9a9f_3b84a1aced77, &ppv);
  if ( AppIdFromProgId >= 0 )
  {
    v22 = 0LL;
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    AppIdFromProgId = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                        v24,
                        &v22);
    if ( AppIdFromProgId >= 0 )
    {
      v8 = v22;
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&string);
      AppIdFromProgId = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v8 + 48LL))(
                          v8,
                          v9[1].Reserved.Reserved1,
                          &v18);
      if ( AppIdFromProgId >= 0 )
      {
        v10 = v18;
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        AppIdFromProgId = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 136LL))(v10, &string);
        if ( AppIdFromProgId >= 0 )
        {
          v11 = ppv;
          memset(&hstringHeader, 0, sizeof(hstringHeader));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          AppIdFromProgId = (*(__int64 (__fastcall **)(void *, PCWSTR, __int64, __int64, HSTRING_HEADER *))(*(_QWORD *)v11 + 72LL))(
                              v11,
                              StringRawBuffer,
                              1LL,
                              1LL,
                              &hstringHeader);
          if ( AppIdFromProgId >= 0 )
          {
            v20 = 0LL;
            WindowsDeleteString(0LL);
            v20 = 0LL;
            AppIdFromProgId = ImmersiveAssociationHelpers::GetAppIdFromProgId(
                                (ImmersiveAssociationHelpers *)hstringHeader.Reserved.Reserved1,
                                (unsigned __int16 *)&v20,
                                v13);
            if ( AppIdFromProgId >= 0 )
            {
              punk = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
              AppIdFromProgId = (**(__int64 (__fastcall ***)(const unsigned __int16 *, GUID *, IUnknown **))a2)(
                                  a2,
                                  &GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a,
                                  &punk);
              if ( AppIdFromProgId >= 0 )
              {
                v14 = punk;
                v15 = (ImmersiveAssociationHelpers *)WindowsGetStringRawBuffer(v20, 0LL);
                AppIdFromProgId = GetMainWindowViewPreferenceSite(v14, (const unsigned __int16 *)this, v15, a3);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            }
            WindowsDeleteString(v20);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)AppIdFromProgId;
}
