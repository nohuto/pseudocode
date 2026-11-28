/*
 * XREFs of ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x1803A26D0
 * Callers:
 *     ??$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG@Z @ 0x1803A0744 (--$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Micro.c)
 *     ?RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_NAEBU_GUID@@0@Z @ 0x1803A3658 (-RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_NAEBU_GUID@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800128D8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001D6AC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001D6AC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001FE20 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800B2770 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x1800BAE6C (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x1800C44C4 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x1800EFE04 (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     ?GetFirstRunTelemetryCorrelationId@@YA?AU_GUID@@XZ @ 0x1803A1D20 (-GetFirstRunTelemetryCorrelationId@@YA-AU_GUID@@XZ.c)
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x1803A3758 (-SetFullscreenCXHRunning@@YAJ_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CXHHostAppManagerBase::Initialize(
        CXHHostAppManagerBase *this,
        const struct _GUID *a2,
        char a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  wil::details *EventW; // rax
  void *v9; // rdx
  unsigned int v10; // ebx
  int v11; // eax
  LPOLESTR v12; // rbx
  const WCHAR **v13; // r12
  wchar_t *v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  HRESULT v17; // eax
  __int64 v18; // rdx
  LPVOID v19; // rbx
  __int64 (__fastcall *v20)(LPVOID, const struct _GUID *, GUID *, char *); // rsi
  const char *ActivationFactory; // rbx
  unsigned int v22; // r8d
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, PVOID, const struct _GUID **); // rdi
  HSTRING_HEADER *v25; // rax
  int v26; // eax
  const struct _GUID *v27; // rbx
  __int64 (__fastcall *v28)(const struct _GUID *, HSTRING *); // rdi
  int v29; // eax
  char *v30; // r15
  PCWSTR StringRawBuffer; // rax
  LPVOID ppv; // [rsp+30h] [rbp-61h] BYREF
  const struct _GUID *v34; // [rsp+38h] [rbp-59h] BYREF
  HSTRING string; // [rsp+40h] [rbp-51h] BYREF
  wil::details *v36; // [rsp+48h] [rbp-49h] BYREF
  __int64 v37; // [rsp+50h] [rbp-41h] BYREF
  LPOLESTR lpsz; // [rsp+58h] [rbp-39h] BYREF
  __int64 v39; // [rsp+60h] [rbp-31h]
  __int64 v40; // [rsp+68h] [rbp-29h]
  IID Buf1; // [rsp+70h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-11h] BYREF
  __int64 v43; // [rsp+98h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v34 = a2;
  EventW = (wil::details *)CreateEventW(0LL, 1, 0, 0LL);
  v36 = EventW;
  if ( (wil::details **)((char *)this + 32) != &v36 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)this + 4,
      EventW);
    v36 = 0LL;
  }
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v36,
    v9);
  if ( *((_QWORD *)this + 4) )
  {
    v11 = SetFullscreenCXHRunning(1);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1E6,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v11);
    *((_BYTE *)this + 112) = a3;
    Buf1 = *GetFirstRunTelemetryCorrelationId((struct _GUID *)&hstringHeader);
    lpsz = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    if ( !memcmp_0(&Buf1, &GUID_NULL, 0x10uLL)
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz),
          v39 = -1LL,
          v40 = -1LL,
          StringFromIID(&Buf1, &lpsz) < 0) )
    {
      v13 = (const WCHAR **)((char *)this + 88);
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 88,
              (__int64)a4,
              0xFFFFFFFFFFFFFFFFuLL);
      v10 = v15;
      if ( v15 < 0 )
      {
        v16 = 497LL;
        goto LABEL_13;
      }
    }
    else
    {
      v12 = lpsz;
      v13 = (const WCHAR **)((char *)this + 88);
      v14 = wcschr(a4, 0x3Fu);
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)this + 88,
              L"%s%ccorrelationId=%s",
              a4,
              v14 != 0LL ? 38 : 63,
              v12);
      v10 = v15;
      if ( v15 < 0 )
      {
        v16 = 493LL;
        goto LABEL_13;
      }
    }
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 120,
            (__int64)a5,
            0xFFFFFFFFFFFFFFFFuLL);
    v10 = v15;
    if ( v15 >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v17 = CoCreateInstance(
              &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
              0LL,
              0x404u,
              &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
              &ppv);
      v10 = v17;
      if ( v17 >= 0 )
      {
        v19 = ppv;
        v20 = *(__int64 (__fastcall **)(LPVOID, const struct _GUID *, GUID *, char *))(*(_QWORD *)ppv + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
        v17 = v20(v19, v34, &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71, (char *)this + 144);
        v10 = v17;
        if ( v17 >= 0 )
        {
          string = 0LL;
          v37 = 0LL;
          v43 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"CloudExperienceHostAPI.Redirection.RedirectionManager",
            0x36u,
            0x35u);
          ActivationFactory = (const char *)(unsigned int)RoGetActivationFactory(
                                                            v43,
                                                            &GUID_dcaebdd1_c09b_5f76_9aae_b70b9809cbaf,
                                                            &v37);
          wil::details::in1diag3::Log_IfFailedWithExpected(
            retaddr,
            (void *)0x1FE,
            (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
            ActivationFactory,
            1u,
            0x80040154);
          if ( (int)ActivationFactory >= 0 )
          {
            v34 = 0LL;
            v23 = v37;
            v24 = *(__int64 (__fastcall **)(__int64, PVOID, const struct _GUID **))(*(_QWORD *)v37 + 48LL);
            v34 = 0LL;
            v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v13, v22);
            v26 = v24(v23, v25[1].Reserved.Reserved1, &v34);
            if ( v26 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x202,
                (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
                (const char *)(unsigned int)v26);
            v27 = v34;
            if ( v34 )
            {
              v28 = *(__int64 (__fastcall **)(const struct _GUID *, HSTRING *))(*(_QWORD *)&v34->Data1 + 48LL);
              wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
                &string,
                0LL);
              v29 = v28(v27, &string);
              if ( v29 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x206,
                  (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
                  (const char *)(unsigned int)v29);
            }
            wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v34);
          }
          v30 = (char *)this + 64;
          if ( string )
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          else
            StringRawBuffer = L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App";
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v30,
            (__int64)StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v37);
          Windows::Internal::String::~String(&string);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          v10 = 0;
          goto LABEL_32;
        }
        v18 = 504LL;
      }
      else
      {
        v18 = 503LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_32:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      return v10;
    }
    v16 = 500LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_32;
  }
  v10 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x82,
    (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.h",
    (const char *)0x8007000ELL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E4,
    (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)0x8007000ELL);
  return v10;
}
