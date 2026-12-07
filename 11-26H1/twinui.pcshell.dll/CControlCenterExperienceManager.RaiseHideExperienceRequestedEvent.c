/*
 * XREFs of ?RaiseHideExperienceRequestedEvent@CControlCenterExperienceManager@@AEAAJ_N_K11@Z
 * Callers:
 *     ?HideExperience@CControlCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@_K@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ_KPEAPEAUIInspectable@@@Z1@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??0?$ActivityBase@VControlCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VControlCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VControlCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1EM_RaiseHideExperienceRequestedEventActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?Destroy@?$ActivityBase@VControlCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?EventRaised@EM_RaiseHideExperienceRequestedEventActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?NoOp_ApplicationNotRunning@EM_RaiseHideExperienceRequestedEventActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?reset@?$shared_object@V?$ActivityData@VControlCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VControlCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@EM_RaiseHideExperienceRequestedEventActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAX_N_K11@Z
 *     ?Stop@?$ActivityBase@VControlCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CControlCenterExperienceManager::RaiseHideExperienceRequestedEvent(
        CControlCenterExperienceManager *this,
        char a2)
{
  HRESULT v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  unsigned int v9; // eax
  UINT32 v10; // edx
  HRESULT v11; // eax
  __int64 v12; // r8
  int v13; // edi
  __int64 v14; // rdx
  unsigned __int64 v15; // rdi
  unsigned int v16; // eax
  UINT32 v17; // edx
  HRESULT v18; // eax
  __int64 v19; // r8
  unsigned __int64 v20; // rdi
  unsigned int v21; // eax
  UINT32 v22; // edx
  HRESULT v23; // eax
  __int64 v24; // r8
  unsigned int v25; // eax
  UINT32 v26; // edx
  HRESULT v27; // eax
  __int64 v28; // r8
  int v29; // eax
  struct Windows::Foundation::Collections::IPropertySet *v30; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v31; // rbx
  HSTRING_HEADER *v32; // rax
  struct Windows::Foundation::Collections::IPropertySet *v33; // r9
  int v34; // eax
  struct Windows::Foundation::Collections::IPropertySet *v36; // [rsp+30h] [rbp-D0h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v37; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  void **v40; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v41[272]; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v42; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v43[48]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  wil::ActivityBase<ControlCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ControlCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v40,
    (__int64)"EM_RaiseHideExperienceRequestedEventActivity");
  v40 = &ControlCenterUITelemetry::ControlCenterTelemetry::EM_RaiseHideExperienceRequestedEventActivity::`vftable';
  ControlCenterUITelemetry::ControlCenterTelemetry::EM_RaiseHideExperienceRequestedEventActivity::StartActivity(
    (ControlCenterUITelemetry::ControlCenterTelemetry::EM_RaiseHideExperienceRequestedEventActivity *)&v40,
    a2,
    0LL,
    0LL,
    0LL);
  if ( !*((_QWORD *)this + 18) )
  {
    goto LABEL_54;
  }
  v37 = 0LL;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    __debugbreak();
  }
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         (__int64)string,
         (__int64 *)&v37);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      946LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
LABEL_47:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    ControlCenterUITelemetry::ControlCenterTelemetry::EM_RaiseHideExperienceRequestedEventActivity::~EM_RaiseHideExperienceRequestedEventActivity((volatile signed __int32 **)&v40);
    return v6;
  }
  v36 = v37;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v36);
  string = 0LL;
  v7 = -1LL;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( aSuppressanimat[v8] );
  if ( v8 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
LABEL_54:
    ControlCenterUITelemetry::ControlCenterTelemetry::EM_RaiseHideExperienceRequestedEventActivity::NoOp_ApplicationNotRunning((ControlCenterUITelemetry::ControlCenterTelemetry::EM_RaiseHideExperienceRequestedEventActivity *)&v40);
    goto LABEL_55;
  }
  v9 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v8);
  v10 = v9 - 1;
  if ( (unsigned int)v8 < v9 )
  {
    v10 = v8;
  }
  v11 = WindowsCreateStringReference(L"SuppressAnimations", v10, &hstringHeader, &string);
  if ( v11 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
  }
  v13 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(&v36, (__int64)string, v12, a2);
  if ( v13 < 0 )
  {
    v14 = 949LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v6 = v13;
    goto LABEL_47;
  }
  string = 0LL;
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( aEdgegestureoff[v15] );
  if ( v15 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v16 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v15);
  v17 = v16 - 1;
  if ( (unsigned int)v15 < v16 )
  {
    v17 = v15;
  }
  v18 = WindowsCreateStringReference(L"EdgeGestureOffset", v17, &hstringHeader, &string);
  if ( v18 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v18);
  }
  v13 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned __int64>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v36,
          string,
          v19,
          0LL);
  if ( v13 < 0 )
  {
    v14 = 950LL;
    goto LABEL_15;
  }
  string = 0LL;
  v20 = -1LL;
  do
  {
    ++v20;
  }
  while ( aInputanimation_1[v20] );
  if ( v20 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v21 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v20);
  v22 = v21 - 1;
  if ( (unsigned int)v20 < v21 )
  {
    v22 = v20;
  }
  v23 = WindowsCreateStringReference(L"InputAnimationProviderId", v22, &hstringHeader, &string);
  if ( v23 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v23);
  }
  v13 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned __int64>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v36,
          string,
          v24,
          0LL);
  if ( v13 < 0 )
  {
    v14 = 951LL;
    goto LABEL_15;
  }
  string = 0LL;
  do
  {
    ++v7;
  }
  while ( aInputanimation_3[v7] );
  if ( v7 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v25 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v7);
  v26 = v25 - 1;
  if ( (unsigned int)v7 < v25 )
  {
    v26 = v7;
  }
  v27 = WindowsCreateStringReference(L"InputAnimationSourceId", v26, &hstringHeader, &string);
  if ( v27 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v27);
  }
  v29 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned __int64>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v36,
          string,
          v28,
          0LL);
  v6 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      952LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v30 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v30 + 16LL))(v30);
    }
    v40 = &ControlCenterUITelemetry::ControlCenterTelemetry::EM_RaiseHideExperienceRequestedEventActivity::`vftable';
    wil::ActivityBase<ControlCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v40);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v43);
    wil::details::shared_object<wil::ActivityBase<ControlCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ControlCenterLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v42);
    wil::ActivityBase<ControlCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ControlCenterLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ControlCenterLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v41);
    return v6;
  }
  v31 = v37;
  v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807A3690);
  v34 = CSingleViewShellExperience::Reactivate(
          (CControlCenterExperienceManager *)((char *)this + 120),
          (HSTRING)v32[1].Reserved.Reserved1,
          v31,
          v33);
  v6 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      953LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    goto LABEL_47;
  }
  ControlCenterUITelemetry::ControlCenterTelemetry::EM_RaiseHideExperienceRequestedEventActivity::EventRaised((ControlCenterUITelemetry::ControlCenterTelemetry::EM_RaiseHideExperienceRequestedEventActivity *)&v40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
LABEL_55:
  wil::ActivityBase<ControlCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v40, 0);
  ControlCenterUITelemetry::ControlCenterTelemetry::EM_RaiseHideExperienceRequestedEventActivity::~EM_RaiseHideExperienceRequestedEventActivity((volatile signed __int32 **)&v40);
  return 0LL;
}
