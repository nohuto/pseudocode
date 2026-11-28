/*
 * XREFs of ?isMSAConnected@@YAJPEA_N@Z @ 0x1801EB15C
 * Callers:
 *     ?get_IsApplicable@FindMyDeviceBooleanSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EAE90 (-get_IsApplicable@FindMyDeviceBooleanSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@FindMyDeviceLocationOffErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EAEC0 (-get_IsApplicable@FindMyDeviceLocationOffErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@FindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EAF30 (-get_IsApplicable@FindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@FindMyDeviceNonAdminOffErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EAF70 (-get_IsApplicable@FindMyDeviceNonAdminOffErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EAFE0 (-get_IsApplicable@FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LocationLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801EB050 (-get_IsApplicable@LocationLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@MsaLoginLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801EB0C0 (-get_IsApplicable@MsaLoginLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsEnabled@FindMyDeviceOtherAdminsString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EB0F0 (-get_IsEnabled@FindMyDeviceOtherAdminsString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001F868 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800BE890 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180151F2C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x18015BF20 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801EA21C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebAccountProvider@Credentials@Secur.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall isMSAConnected(bool *a1)
{
  __int64 v2; // rbx
  int ActivationFactory; // eax
  int v4; // ebx
  __int64 v5; // rsi
  HSTRING_HEADER *v6; // rbx
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdi
  HRESULT v11; // edx
  __int64 v12; // r8
  int v13; // eax
  int v14; // eax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-29h] BYREF
  __int64 v17; // [rsp+30h] [rbp-21h] BYREF
  __int64 v18; // [rsp+38h] [rbp-19h] BYREF
  __int64 v19; // [rsp+40h] [rbp-11h] BYREF
  HSTRING v20; // [rsp+48h] [rbp-9h] BYREF
  HSTRING v21; // [rsp+50h] [rbp-1h] BYREF
  const WCHAR *v22[2]; // [rsp+58h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+17h] BYREF
  __int64 v24; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v22[1] = (const WCHAR *)-2LL;
  *a1 = 0;
  v22[0] = (const WCHAR *)L"https://login.windows.local";
  v16 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  Windows::Internal::String::Initialize(&v20, L"consumers", 9u);
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
    0x46u,
    0x45u);
  v2 = v24;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_6aca7c92_a581_4479_9c10_752eff44fd34, &v18);
  v4 = ActivationFactory;
  v24 = 0LL;
  if ( ActivationFactory >= 0 )
  {
    v17 = 0LL;
    v5 = v18;
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v7 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v5 + 88LL))(
           v5,
           v6[1].Reserved.Reserved1,
           &v17);
    v4 = v7;
    v24 = 0LL;
    if ( v7 < 0 )
    {
      v8 = (unsigned int)v7;
      v9 = 59LL;
LABEL_16:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
        (const char *)v8);
      goto LABEL_17;
    }
    v10 = v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Credentials::WebAccountProvider *>,Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>(
           v10,
           v11,
           v12);
    if ( v4 < 0
      || (v4 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v10 + 64LL))(
                 v10,
                 &v16),
          v4 < 0) )
    {
      v8 = (unsigned int)v4;
      v9 = 62LL;
      goto LABEL_16;
    }
    if ( v16 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      v13 = (**v16)(v16, &GUID_4a01eb05_4e42_41d4_b518_e008a5163614, &v19);
      v4 = v13;
      if ( v13 < 0 )
      {
        v8 = (unsigned int)v13;
        v9 = 69LL;
        goto LABEL_16;
      }
      v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 56LL))(v19, &v21);
      v4 = v14;
      if ( v14 < 0 )
      {
        v8 = (unsigned int)v14;
        v9 = 70LL;
        goto LABEL_16;
      }
      if ( Windows::Internal::operator==(&v21, &v20) )
        *a1 = 1;
    }
    v4 = 0;
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    55LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_18:
  Windows::Internal::String::~String(&v20);
  Windows::Internal::String::~String(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v4;
}
