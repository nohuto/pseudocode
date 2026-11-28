/*
 * XREFs of ?_EnsureTicketRequest@CUserIdentityProvider@@AEAAJXZ @ 0x1801A5100
 * Callers:
 *     ?GetAuthTicket@CUserIdentityProvider@@QEAAJPEAPEAG@Z @ 0x1801A4958 (-GetAuthTicket@CUserIdentityProvider@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001F868 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180084F44 (--$GetActivationFactory@V-$ComPtr@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180151F2C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall CUserIdentityProvider::_EnsureTicketRequest(CUserIdentityProvider *this)
{
  unsigned __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // edi
  int v5; // eax
  __int64 v6; // rdi
  HSTRING_HEADER *v7; // rax
  const WCHAR *v8; // rdx
  PVOID Reserved1; // r15
  int v10; // eax
  __int64 v11; // r14
  __int64 v12; // r15
  __int64 v14; // [rsp+20h] [rbp-60h] BYREF
  __int64 v15; // [rsp+28h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h]
  HSTRING_HEADER v18; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v2 = -1LL;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 80,
         (size_t *)L"https://insiderservice.microsoft.com/FlightingService.svc",
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( !*((_QWORD *)this + 6) )
    {
      v15 = 0LL;
      v17 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
        0x46u,
        0x45u);
      v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>>(
             v17,
             &v15);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v6 = v15;
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
               &v18,
               (const WCHAR **)&CUserIdentityProvider::c_AuthPolicy);
        v8 = (const WCHAR *)*((_QWORD *)this + 10);
        Reserved1 = v7[1].Reserved.Reserved1;
        v17 = 0LL;
        do
          ++v2;
        while ( v8[v2] );
        if ( v2 > 0xFFFFFFFF )
        {
          RaiseException(0x80070216, 1u, 0, 0LL);
          __debugbreak();
        }
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, v8, v2 + 1, v2);
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, __int64 *))(*(_QWORD *)v6 + 48LL))(
                v6,
                v17,
                Reserved1,
                &v14);
        v4 = v10;
        if ( v10 >= 0 )
        {
          v11 = *((_QWORD *)this + 6);
          v12 = v14;
          v14 = 0LL;
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          *((_QWORD *)this + 6) = v12;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            131LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\useridentityprovider.cpp",
            (const char *)(unsigned int)v10);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          124LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\useridentityprovider.cpp",
          (const char *)(unsigned int)v5);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      115LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\useridentityprovider.cpp",
      (const char *)(unsigned int)v3);
  }
  return v4;
}
