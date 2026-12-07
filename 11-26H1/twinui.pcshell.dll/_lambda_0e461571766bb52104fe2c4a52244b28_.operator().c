/*
 * XREFs of _lambda_0e461571766bb52104fe2c4a52244b28_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0e461571766bb52104fe2c4a52244b28___::Run
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$as@UIInspectable@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@$$T@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1UndockedSearchAppExperienceManager_ActivateSearch@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50573867@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z
 *     ?Stop@?$ActivityBase@VSearchAppLauncherLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall lambda_0e461571766bb52104fe2c4a52244b28_::operator()(unsigned __int16 *a1)
{
  int v2; // eax
  __int64 v3; // r8
  int v4; // eax
  __int64 v5; // r8
  int v6; // eax
  struct Windows::Foundation::Collections::IPropertySet *v7; // rdi
  const unsigned __int16 *v8; // rax
  __int64 *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rdi
  char IsEnabled; // al
  __int64 v13; // rcx
  int v14; // eax
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // rdx
  char v17; // al
  struct IUnknown *v18; // rdx
  __int64 (__fastcall ***lpVtbl)(ExperienceManagerUtils *, GUID *, LPVOID *); // rcx
  DWORD v20; // edx
  const char *v21; // r9
  __int64 result; // rax
  int v23; // [rsp+20h] [rbp-218h]
  int v24; // [rsp+20h] [rbp-218h]
  struct Windows::Foundation::Collections::IPropertySet *v25; // [rsp+40h] [rbp-1F8h] BYREF
  __int64 v26; // [rsp+48h] [rbp-1F0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-1E8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-1E0h] BYREF
  _OWORD v29[2]; // [rsp+60h] [rbp-1D8h] BYREF
  _BYTE v30[48]; // [rsp+80h] [rbp-1B8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-188h] BYREF
  __int64 v32; // [rsp+C8h] [rbp-170h]
  _QWORD v33[34]; // [rsp+D0h] [rbp-168h] BYREF
  _DWORD *v34; // [rsp+1E0h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  wil::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v33,
    (__int64)(a1 + 4));
  v33[0] = &SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::`vftable';
  if ( *v34 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v29,
      (struct wil::details::IFailureCallback *)v33,
      (const struct wil::details::StoredCallContextInfo *)(v34 + 10));
  }
  else
  {
    memset(v29, 0, sizeof(v29));
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v30,
      0LL,
      0LL,
      0);
  }
  v25 = 0LL;
  v32 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v32,
         (__int64 *)&v25);
  try
  {
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3644LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v2,
        v23);
    }
    v32 = 0LL;
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v27,
      v25);
    v32 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"IsActivatedFromExperienceManager",
      0x21u,
      0x20u);
    v4 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(&v27, v32, v3, 1);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3646LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v4,
        v23);
    }
    v32 = 0LL;
    if ( *((_BYTE *)a1 + 352) )
    {
      v32 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"IsFirstSwitchPreLaunchActivation",
        0x21u,
        0x20u);
      v6 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(&v27, v32, v5, 1);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3649LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
          (const char *)(unsigned int)v6,
          v23);
      }
      v32 = 0LL;
    }
    v7 = v25;
    winrt::Windows::Foundation::IUnknown::as<IInspectable>(
      (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))a1 + 45,
      &v28);
    v8 = winrt::hstring::c_str((winrt::hstring *)(a1 + 172));
    v11 = (int)ActivateApplicationForExperienceWithPropertySet((__int64)v8, v10, *v9, 0LL, v7, 1, 0LL);
    if ( v28 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v28);
    }
    v26 = 0LL;
    if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((_QWORD *)a1 + 47, &v26) < 0 || !v26 )
    {
      goto LABEL_26;
    }
    if ( !*((_BYTE *)a1 + 368) )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl);
      v13 = *((_QWORD *)a1 + 48);
      if ( IsEnabled )
      {
        *(_DWORD *)(v13 + 860) = v11;
        v14 = ExperienceManagerUtils::PostToUIThread(
                *(__int64 (__fastcall ****)(ExperienceManagerUtils *, GUID *, LPVOID *))(*((_QWORD *)a1 + 48) + 48LL),
                *((struct IUnknown **)a1 + 48),
                (void *)0x402,
                *a1);
        v15 = retaddr;
        if ( v14 < 0 )
        {
          v16 = 3680LL;
LABEL_20:
          wil::details::in1diag3::_Log_Hr(
            v15,
            v16,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
            (const char *)(unsigned int)v14);
        }
      }
      else
      {
        v14 = ExperienceManagerUtils::PostToUIThread(
                *(__int64 (__fastcall ****)(ExperienceManagerUtils *, GUID *, LPVOID *))(v13 + 48),
                *((struct IUnknown **)a1 + 48),
                (void *)0x402,
                v11);
        v15 = retaddr;
        if ( v14 < 0 )
        {
          v16 = 3684LL;
          goto LABEL_20;
        }
      }
    }
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3687LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v11,
        v24);
    }
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,std::nullptr_t>(
      (RTL_SRWLOCK *)(*((_QWORD *)a1 + 48) + 720LL),
      *((_QWORD *)a1 + 48));
    if ( !*((_BYTE *)a1 + 352) )
    {
      v17 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl);
      v18 = (struct IUnknown *)*((_QWORD *)a1 + 48);
      lpVtbl = (__int64 (__fastcall ***)(ExperienceManagerUtils *, GUID *, LPVOID *))v18[6].lpVtbl;
      if ( v17 )
      {
        ExperienceManagerUtils::PostToUIThread(lpVtbl, v18, (void *)0x401, ((unsigned __int64)*a1 << 16) | 0xB);
      }
      else
      {
        ExperienceManagerUtils::PostToUIThread(lpVtbl, v18, (void *)0x401, 11LL);
      }
    }
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    wil::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v33, v20);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v29);
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::~UndockedSearchAppExperienceManager_ActivateSearch((SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch *)v33);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v25) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xE81,
                     (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
                     v21);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v29);
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::~UndockedSearchAppExperienceManager_ActivateSearch((SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch *)v33);
    return (unsigned int)v25;
  }
  return result;
}
