/*
 * XREFs of _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x180121D94
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x180121C6C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18009E930 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x18011C1D0 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     GetAppIdFromProgId @ 0x180380BFC (GetAppIdFromProgId.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall anonymous_namespace_::s_GetSiteForAppAssociatedWithUri(
        WCHAR *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        struct IUnknown **a3)
{
  int AppIdFromProgId; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, __int64 *); // rdi
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING *); // rdi
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, PCWSTR, __int64, __int64, HSTRING_HEADER *); // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 (__fastcall **v16)(_QWORD, GUID *, IUnknown **); // rax
  __int64 (__fastcall *v17)(_QWORD, GUID *, IUnknown **); // rbx
  ImmersiveAssociationHelpers *v18; // rax
  HSTRING string; // [rsp+30h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-21h] BYREF
  __int64 v22; // [rsp+40h] [rbp-19h] BYREF
  void *ppv; // [rsp+48h] [rbp-11h] BYREF
  HSTRING v24; // [rsp+50h] [rbp-9h] BYREF
  __int64 v25; // [rsp+58h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+7h] BYREF
  __int64 v27; // [rsp+78h] [rbp+1Fh]

  string = (HSTRING)a1;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  AppIdFromProgId = SHCreateAssociationRegistration(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv);
  if ( AppIdFromProgId >= 0 )
  {
    v25 = 0LL;
    v27 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    AppIdFromProgId = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                        v27,
                        &v25);
    if ( AppIdFromProgId >= 0 )
    {
      v7 = v25;
      v22 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v25 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&string, v9);
      AppIdFromProgId = v8(v7, v10[1].Reserved.Reserved1, &v22);
      if ( AppIdFromProgId >= 0 )
      {
        v11 = v22;
        v12 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v22 + 136LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        AppIdFromProgId = v12(v11, &string);
        if ( AppIdFromProgId >= 0 )
        {
          v13 = ppv;
          memset(&hstringHeader, 0, sizeof(hstringHeader));
          v14 = *(__int64 (__fastcall **)(void *, PCWSTR, __int64, __int64, HSTRING_HEADER *))(*(_QWORD *)ppv + 64LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          AppIdFromProgId = v14(v13, StringRawBuffer, 1LL, 1LL, &hstringHeader);
          if ( AppIdFromProgId >= 0 )
          {
            WindowsDeleteString(0LL);
            v24 = 0LL;
            AppIdFromProgId = GetAppIdFromProgId((unsigned __int16 *)hstringHeader.Reserved.Reserved1, (HSTRING)&v24);
            if ( AppIdFromProgId >= 0 )
            {
              v16 = *a2;
              punk = 0LL;
              v17 = *v16;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
              AppIdFromProgId = v17(a2, &GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a, &punk);
              if ( AppIdFromProgId >= 0 )
              {
                v18 = (ImmersiveAssociationHelpers *)WindowsGetStringRawBuffer(v24, 0LL);
                AppIdFromProgId = GetMainWindowViewPreferenceSite(punk, a1, v18, a3);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
            }
            WindowsDeleteString(v24);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)AppIdFromProgId;
}
