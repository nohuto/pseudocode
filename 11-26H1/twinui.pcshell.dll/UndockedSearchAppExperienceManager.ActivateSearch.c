/*
 * XREFs of ?ActivateSearch@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_N@Z
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??$AsWeak@VUndockedSearchAppExperienceManager@@@WRL@Microsoft@@YAJPEAVUndockedSearchAppExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$UndockedSearchAppExperienceManager_ActivateSearch_ReactivationCheck@HHH@SearchAppExperienceManagerTelemetry@@SAX$$QEAH00@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50573867@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61846764@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Activate@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_NG@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?DetectAndMitigateSpartanSubdomainIssue@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSystemProvided@?$consume_WindowsUdk_UI_Shell_IWebSearchProvider@UIWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_07b3883f35427505be94fa9fc272401f_::__lambda_07b3883f35427505be94fa9fc272401f_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_07b3883f35427505be94fa9fc272401f___
 */

// Hidden C++ exception states: #wind=3
void __fastcall UndockedSearchAppExperienceManager::ActivateSearch(
        UndockedSearchAppExperienceManager *this,
        const struct winrt::WindowsUdk::UI::Shell::SearchAppActivatedEventArgs *a2,
        unsigned __int8 a3)
{
  int v3; // esi
  int v6; // eax
  __int64 (__fastcall ***v7)(_QWORD, __int64 *, __int64 **); // rcx
  signed int v8; // eax
  int IsSystemProvided; // r14d
  unsigned __int8 v10; // di
  __int16 v11; // r14
  __int64 *v12; // rax
  signed int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+28h] [rbp-28h] BYREF
  __int128 v19; // [rsp+30h] [rbp-20h] BYREF
  UndockedSearchAppExperienceManager *v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 **v22; // [rsp+88h] [rbp+38h] BYREF
  __int64 *v23; // [rsp+98h] [rbp+48h] BYREF

  v3 = a3;
  v6 = UndockedSearchAppExperienceManager::DetectAndMitigateSpartanSubdomainIssue(this);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3536LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  v7 = *(__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 **))a2;
  if ( *(_QWORD *)a2 )
  {
    v23 = 0LL;
    v18 = 0;
    v19 = 0LL;
    v8 = (**v7)(
           v7,
           &winrt::impl::guid_v<winrt::Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs>,
           &v23);
    winrt::check_hresult((signed int *)&v22, v8, &v18);
    v22 = (__int64 **)v23;
  }
  else
  {
    v22 = 0LL;
  }
  IsSystemProvided = (unsigned __int8)winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::IsSystemProvided((__int64 *)&v22);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  if ( (_BYTE)IsSystemProvided || (v10 = 1, !(_BYTE)v3) )
  {
    v10 = 0;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61846764>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61846764>::GetImpl'::`2'::impl) )
  {
    LODWORD(v22) = v10;
    LODWORD(v23) = v3;
    v17 = IsSystemProvided;
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch_ReactivationCheck<int,int,int>(
      &v17,
      (int *)&v23,
      (int *)&v22);
  }
  v11 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl) )
  {
    v11 = *((_WORD *)this + 428);
  }
  if ( v10 )
  {
    v23 = 0LL;
    v18 = 0;
    v19 = 0LL;
    v22 = &v23;
    v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v22);
    v13 = Microsoft::WRL::AsWeak<UndockedSearchAppExperienceManager>((__int64)this, v12);
    winrt::check_hresult((signed int *)&v22, v13, &v18);
    LOWORD(v18) = v11;
    BYTE2(v18) = v3;
    *(_QWORD *)&v19 = *(_QWORD *)a2;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)&v19);
    v15 = (__int64)v23;
    *((_QWORD *)&v19 + 1) = v23;
    if ( v23 )
    {
      (*(void (__fastcall **)(__int64 *))(*v23 + 8))(v23);
    }
    v20 = this;
    v16 = Windows::Internal::ComTaskPool::QueueTask__lambda_07b3883f35427505be94fa9fc272401f___(
            v15,
            v14,
            *((_DWORD *)this + 42),
            (__int64)&v18);
    lambda_07b3883f35427505be94fa9fc272401f_::__lambda_07b3883f35427505be94fa9fc272401f_((__int64)&v18);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3599LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v16,
        v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  }
  else
  {
    UndockedSearchAppExperienceManager::Activate(this, a2, v3, v11);
  }
}
