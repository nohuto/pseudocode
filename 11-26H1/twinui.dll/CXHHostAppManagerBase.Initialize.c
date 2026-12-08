/*
 * XREFs of ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z
 * Callers:
 *     ??$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG@Z
 *     ?RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_NAEBU_GUID@@0@Z
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetFirstRunTelemetryCorrelationId@@YA?AU_GUID@@XZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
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
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, PVOID, const struct _GUID **); // rdi
  HSTRING_HEADER *v24; // rax
  int v25; // eax
  const struct _GUID *v26; // rbx
  __int64 (__fastcall *v27)(const struct _GUID *, HSTRING *); // rdi
  int v28; // eax
  LPVOID *v29; // r15
  PCWSTR StringRawBuffer; // rax
  LPVOID ppv; // [rsp+30h] [rbp-61h] BYREF
  const struct _GUID *v33; // [rsp+38h] [rbp-59h] BYREF
  HSTRING string; // [rsp+40h] [rbp-51h] BYREF
  wil::details *v35; // [rsp+48h] [rbp-49h] BYREF
  __int64 v36; // [rsp+50h] [rbp-41h] BYREF
  LPOLESTR lpsz; // [rsp+58h] [rbp-39h] BYREF
  __int64 v38; // [rsp+60h] [rbp-31h]
  __int64 v39; // [rsp+68h] [rbp-29h]
  IID Buf1; // [rsp+70h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-11h] BYREF
  __int64 v42; // [rsp+98h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v33 = a2;
  EventW = (wil::details *)CreateEventW(0LL, 1, 0, 0LL);
  v35 = EventW;
  if ( (wil::details **)((char *)this + 32) != &v35 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)this + 4,
      EventW);
    v35 = 0LL;
  }
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v35,
    v9);
  if ( *((_QWORD *)this + 4) )
  {
    v11 = SetFullscreenCXHRunning(1u);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        486LL,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v11);
    }
    *((_BYTE *)this + 112) = a3;
    Buf1 = *GetFirstRunTelemetryCorrelationId((struct _GUID *)&hstringHeader);
    lpsz = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    if ( !memcmp_0(&Buf1, &GUID_NULL, 0x10uLL)
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz),
          v38 = -1LL,
          v39 = -1LL,
          StringFromIID(&Buf1, &lpsz) < 0) )
    {
      v13 = (const WCHAR **)((char *)this + 88);
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)this + 11,
              (__int64)a4,
              (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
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
              (wchar_t **)this + 11,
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
            (LPVOID *)this + 15,
            (__int64)a5,
            (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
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
        v17 = v20(v19, v33, &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71, (char *)this + 144);
        v10 = v17;
        if ( v17 >= 0 )
        {
          string = 0LL;
          v36 = 0LL;
          v42 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"CloudExperienceHostAPI.Redirection.RedirectionManager",
            0x36u,
            0x35u);
          ActivationFactory = (const char *)(unsigned int)RoGetActivationFactory(
                                                            v42,
                                                            (__int64)&GUID_dcaebdd1_c09b_5f76_9aae_b70b9809cbaf,
                                                            (__int64)&v36);
          wil::details::in1diag3::Log_IfFailedWithExpected(
            retaddr,
            (void *)0x1FE,
            (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
            ActivationFactory,
            1u,
            0x80040154);
          if ( (int)ActivationFactory >= 0 )
          {
            v33 = 0LL;
            v22 = v36;
            v23 = *(__int64 (__fastcall **)(__int64, PVOID, const struct _GUID **))(*(_QWORD *)v36 + 48LL);
            v33 = 0LL;
            v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v13);
            v25 = v23(v22, v24[1].Reserved.Reserved1, &v33);
            if ( v25 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                514LL,
                (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
                (const char *)(unsigned int)v25);
            }
            v26 = v33;
            if ( v33 )
            {
              v27 = *(__int64 (__fastcall **)(const struct _GUID *, HSTRING *))(*(_QWORD *)&v33->Data1 + 48LL);
              wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
                &string,
                0LL);
              v28 = v27(v26, &string);
              if ( v28 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  518LL,
                  (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
                  (const char *)(unsigned int)v28);
              }
            }
            wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v33);
          }
          v29 = (LPVOID *)((char *)this + 64);
          if ( string )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          }
          else
          {
            StringRawBuffer = L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App";
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v29,
            (__int64)StringRawBuffer,
            (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v36);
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
        v18,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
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
      v16,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_32;
  }
  v10 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    130LL,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.h",
    (const char *)0x8007000ELL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    484LL,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)0x8007000ELL);
  return v10;
}
