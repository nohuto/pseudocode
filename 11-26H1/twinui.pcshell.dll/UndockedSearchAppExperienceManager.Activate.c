/*
 * XREFs of ?Activate@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_NG@Z
 * Callers:
 *     ?ActivateSearch@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_N@Z
 *     _lambda_07b3883f35427505be94fa9fc272401f_::operator()
 * Callees:
 *     ??$AsWeak@VUndockedSearchAppExperienceManager@@@WRL@Microsoft@@YAJPEAVUndockedSearchAppExperienceManager@@PEAVWeakRef@01@@Z
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1UndockedSearchAppExperienceManager_ActivateSearch@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53852258@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSystemProvided@?$consume_WindowsUdk_UI_Shell_IWebSearchProvider@UIWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RegisterViewEventDispatcherHandler@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?StartActivity@UndockedSearchAppExperienceManager_ActivateSearch@SearchAppExperienceManagerTelemetry@@QEAAX_NPEBG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnregisterViewEventDispatcherHandler@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_0e461571766bb52104fe2c4a52244b28_::__lambda_0e461571766bb52104fe2c4a52244b28_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0e461571766bb52104fe2c4a52244b28_____lambda_0e461571766bb52104fe2c4a52244b28___
 */

// Hidden C++ exception states: #wind=9
void __fastcall UndockedSearchAppExperienceManager::Activate(
        UndockedSearchAppExperienceManager *this,
        const struct winrt::WindowsUdk::UI::Shell::SearchAppActivatedEventArgs *a2,
        char a3,
        __int16 a4)
{
  const unsigned __int16 *v8; // rax
  char v9; // bl
  __int64 (__fastcall ***v10)(_QWORD, __int64 *, __int64 **); // rcx
  signed int v11; // eax
  char IsSystemProvided; // di
  const unsigned __int16 *v13; // rbx
  __int64 *v14; // rax
  signed int v15; // eax
  unsigned int v16; // edi
  volatile signed __int32 **v17; // rax
  __int64 v18; // rbx
  volatile signed __int32 *v19; // rcx
  int v20; // edi
  int v21; // [rsp+20h] [rbp-E0h]
  __int64 *v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v23; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v27; // [rsp+58h] [rbp-A8h]
  __int16 v28; // [rsp+70h] [rbp-90h] BYREF
  void **v29; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v30[16]; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, __int64 *, __int64 **); // [rsp+1D8h] [rbp+D8h] BYREF
  char v32; // [rsp+1E0h] [rbp+E0h]
  __int64 v33; // [rsp+1E8h] [rbp+E8h]
  UndockedSearchAppExperienceManager *v34; // [rsp+1F0h] [rbp+F0h]
  _QWORD v35[42]; // [rsp+200h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  (*(void (__fastcall **)(_QWORD, volatile signed __int32 **))(**((_QWORD **)this + 12) + 8LL))(
    *((_QWORD *)this + 12),
    &v24);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53852258>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53852258>::GetImpl'::`2'::impl) )
  {
    v8 = winrt::hstring::c_str((winrt::hstring *)&v24);
    std::wstring::wstring((__int64)&v26, (__int64)v8);
    *((_BYTE *)this + 931) = std::wstring::find((__int64)&v26, (__int64)L"CortanaUIFullTrustApp", 0LL) != -1;
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)this + 105) )
    {
      v9 = *((_BYTE *)this + 931);
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                    (volatile signed __int32 **)this + 105,
                    (__int64 *)&v22)
               + 340) = v9;
      tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((volatile signed __int32 **)&v22);
    }
    if ( !*((_QWORD *)this + 7) && !winrt::operator==((__int64 *)this + 26, (__int64 *)&v24) )
    {
      UndockedSearchAppExperienceManager::UnregisterViewEventDispatcherHandler(this);
      UndockedSearchAppExperienceManager::RegisterViewEventDispatcherHandler(this);
    }
    std::wstring::_Tidy_deallocate((__int64)&v26);
  }
  v10 = *(__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 **))a2;
  if ( *(_QWORD *)a2 )
  {
    v22 = 0LL;
    v26 = 0;
    v27 = 0LL;
    v11 = (**v10)(
            v10,
            &winrt::impl::guid_v<winrt::Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs>,
            &v22);
    winrt::check_hresult((signed int *)&v23, v11, &v26);
    v23 = v22;
  }
  else
  {
    v23 = 0LL;
  }
  IsSystemProvided = winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::IsSystemProvided((__int64 *)&v23);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
  v13 = winrt::hstring::c_str((winrt::hstring *)&v24);
  wil::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v35);
  v35[0] = &SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::`vftable';
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::StartActivity(
    (SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch *)v35,
    IsSystemProvided,
    v13);
  v25 = 0LL;
  v26 = 0;
  v27 = 0LL;
  v22 = &v25;
  v14 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v22);
  v15 = Microsoft::WRL::AsWeak<UndockedSearchAppExperienceManager>((__int64)this, v14);
  winrt::check_hresult((signed int *)&v23, v15, &v26);
  v28 = a4;
  wil::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v29,
    (__int64)v35);
  v29 = &SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::`vftable';
  winrt::hstring::hstring((winrt::hstring *)v30, (const struct winrt::hstring *)&v24);
  v30[8] = IsSystemProvided;
  v31 = *(__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 **))a2;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)&v31);
  v32 = a3;
  v33 = v25;
  if ( v25 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
  }
  v34 = this;
  v16 = *((_DWORD *)this + 42);
  v17 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0e461571766bb52104fe2c4a52244b28_____lambda_0e461571766bb52104fe2c4a52244b28___(
          (volatile signed __int32 **)&v22,
          (__int64)&v28);
  v18 = (__int64)*v17;
  *v17 = 0LL;
  v19 = (volatile signed __int32 *)v22;
  if ( v22 )
  {
    v22 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v19);
  }
  v20 = SHTaskPoolQueueTask(0LL, 2LL, v16, 0LL, v18, 0LL);
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  lambda_0e461571766bb52104fe2c4a52244b28_::__lambda_0e461571766bb52104fe2c4a52244b28_((__int64)&v28);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3718LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v20,
      v21);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::~UndockedSearchAppExperienceManager_ActivateSearch((SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch *)v35);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
}
