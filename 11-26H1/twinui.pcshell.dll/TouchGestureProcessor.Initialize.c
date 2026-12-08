/*
 * XREFs of ?Initialize@TouchGestureProcessor@@QEAAXXZ
 * Callers:
 *     ?perform_delayed_initialization@TouchGestureComponent@@UEAAXXZ
 * Callees:
 *     ??$call@AEAV_lambda_f96af84709a62cb4ccbf50bc9965f301_@@@?$factory_cache_entry@UShellGesturesController@Input@Internal@UI@Windows@winrt@@UIShellGesturesControllerStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_f96af84709a62cb4ccbf50bc9965f301_@@@Z
 *     ??0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??R_lambda_89d5cc9e848954b376ddd65d03be1168_@@QEBA@AEBUIHttpFormUrlEncodedContentFactory@Http@Web@Windows@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53455430@@@details@wil@@QEAA_NXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetForCurrentProcess@InputSite@Input@Internal@UI@Windows@winrt@@SA@XZ
 *     ?Holding@?$consume_Windows_UI_Input_IGestureRecognizer@UIGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UGestureRecognizer@Input@UI@Windows@winrt@@UHoldingEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?HoldRadius@?$consume_Windows_UI_Input_IGestureRecognizer2@UGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 *     ?HoldStartDelay@?$consume_Windows_UI_Input_IGestureRecognizer2@UGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?IsC2DAllowedOnDeviceByPolicy@AIXPolicyHelper@@YA_NXZ
 *     ?ShowGestureFeedback@?$consume_Windows_UI_Input_IGestureRecognizer@UIGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?TouchGesturesEnabled@?$consume_Windows_UI_Internal_Input_IShellGesturesController@UIShellGesturesController@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?TranslationMinContactCount@?$consume_Windows_UI_Input_IGestureRecognizer2@UGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@I@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Input::GestureRecognizer_winrt::Windows::UI::Input::HoldingEventArgs_::TypedEventHandler_winrt::Windows::UI::Input::GestureRecognizer_winrt::Windows::UI::Input::HoldingEventArgs___lambda_c0ce33e06c92a42a96b12c6bd24e1411___
 */

// Hidden C++ exception states: #wind=7
void __fastcall TouchGestureProcessor::Initialize(TouchGestureProcessor *this)
{
  __int64 *v2; // rcx
  __int64 *v3; // rax
  __int64 v4; // rcx
  signed int v5; // eax
  __int64 *v6; // rax
  __int64 v7; // rcx
  signed int v8; // eax
  __int64 *v9; // rax
  __int64 v10; // rcx
  signed int v11; // eax
  __int64 v12; // rcx
  signed int v13; // eax
  __int64 v14; // rcx
  signed int v15; // eax
  __int64 v16; // rcx
  signed int v17; // eax
  __int64 *v18; // rax
  __int64 v19; // rcx
  signed int v20; // eax
  __int64 *v21; // rax
  __int64 v22; // rcx
  signed int v23; // eax
  AIXPolicyHelper *v24; // rcx
  __int64 v25; // rcx
  signed int v26; // eax
  signed int v27; // edx
  __int64 v28; // rdx
  char v29; // dl
  struct IUnknown *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rdx
  struct IUnknown v36; // [rsp+20h] [rbp-49h] BYREF
  __int64 *v37; // [rsp+28h] [rbp-41h] BYREF
  __int64 v38; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v39; // [rsp+38h] [rbp-31h] BYREF
  __int128 v40; // [rsp+40h] [rbp-29h]
  __int64 *v41; // [rsp+50h] [rbp-19h] BYREF
  __int64 (__fastcall **v42)(); // [rsp+60h] [rbp-9h] BYREF
  TouchGestureProcessor *v43; // [rsp+68h] [rbp-1h]
  __int64 (__fastcall ***v44)(); // [rsp+98h] [rbp+2Fh]

  v37 = winrt::Windows::UI::Internal::Input::InputSite::GetForCurrentProcess(&v38);
  v41 = &qword_18092FB88;
  _InterlockedIncrement64(&qword_18092FB88);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Input::ShellGesturesController,winrt::Windows::UI::Internal::Input::IShellGesturesControllerStatics> )
  {
    _lambda_89d5cc9e848954b376ddd65d03be1168_::operator()(
      &v37,
      &v36,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Input::ShellGesturesController,winrt::Windows::UI::Internal::Input::IShellGesturesControllerStatics>);
    _InterlockedDecrement64(&qword_18092FB88);
  }
  else
  {
    _InterlockedDecrement64(&qword_18092FB88);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Internal::Input::ShellGesturesController,winrt::Windows::UI::Internal::Input::IShellGesturesControllerStatics>::call<_lambda_f96af84709a62cb4ccbf50bc9965f301_ &>(
      v2,
      &v36,
      &v37);
  }
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 3, &v36);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v36);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v38);
  v3 = (__int64 *)operator new(24LL);
  v41 = v3;
  *((_DWORD *)v3 + 2) = 1;
  v3[2] = (__int64)this;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *v3 = (__int64)off_18079AF30;
  v38 = (__int64)v3;
  v37 = 0LL;
  v4 = *((_QWORD *)this + 3);
  v39 = 0;
  v40 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 **))(*(_QWORD *)v4 + 96LL))(v4, v3, &v37);
  winrt::check_hresult((signed int *)&v36, v5, &v39);
  *((_QWORD *)this + 6) = v37;
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v38);
  v6 = (__int64 *)operator new(24LL);
  v41 = v6;
  *((_DWORD *)v6 + 2) = 1;
  v6[2] = (__int64)this;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *v6 = (__int64)off_18079AF50;
  v38 = (__int64)v6;
  v37 = 0LL;
  v7 = *((_QWORD *)this + 3);
  v39 = 0;
  v40 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 **))(*(_QWORD *)v7 + 112LL))(v7, v6, &v37);
  winrt::check_hresult((signed int *)&v36, v8, &v39);
  *((_QWORD *)this + 7) = v37;
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v38);
  v9 = (__int64 *)operator new(24LL);
  v41 = v9;
  *((_DWORD *)v9 + 2) = 1;
  v9[2] = (__int64)this;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *v9 = (__int64)off_18079AF70;
  v38 = (__int64)v9;
  v37 = 0LL;
  v10 = *((_QWORD *)this + 3);
  v39 = 0;
  v40 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 **))(*(_QWORD *)v10 + 128LL))(v10, v9, &v37);
  winrt::check_hresult((signed int *)&v36, v11, &v39);
  *((_QWORD *)this + 8) = v37;
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v38);
  v12 = *((_QWORD *)this + 4);
  v39 = 0;
  v40 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 64LL))(v12, 65732LL);
  winrt::check_hresult((signed int *)&v36, v13, &v39);
  v14 = *((_QWORD *)this + 4);
  v39 = 0;
  v40 = 0LL;
  v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 176LL))(v14, 3LL);
  winrt::check_hresult((signed int *)&v36, v15, &v39);
  v16 = *((_QWORD *)this + 4);
  v39 = 0;
  v40 = 0LL;
  v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 144LL))(v16);
  winrt::check_hresult((signed int *)&v36, v17, &v39);
  v18 = (__int64 *)operator new(24LL);
  v41 = v18;
  *((_DWORD *)v18 + 2) = 1;
  v18[2] = (__int64)this;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *v18 = (__int64)off_18079AF90;
  v38 = (__int64)v18;
  v37 = 0LL;
  v19 = *((_QWORD *)this + 4);
  v39 = 0;
  v40 = 0LL;
  v20 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 **))(*(_QWORD *)v19 + 248LL))(v19, v18, &v37);
  winrt::check_hresult((signed int *)&v36, v20, &v39);
  *((_QWORD *)this + 10) = v37;
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v38);
  v21 = (__int64 *)operator new(24LL);
  v41 = v21;
  *((_DWORD *)v21 + 2) = 1;
  v21[2] = (__int64)this;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *v21 = (__int64)off_18079AEF0;
  v38 = (__int64)v21;
  v37 = 0LL;
  v22 = *((_QWORD *)this + 4);
  v39 = 0;
  v40 = 0LL;
  v23 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 **))(*(_QWORD *)v22 + 264LL))(v22, v21, &v37);
  winrt::check_hresult((signed int *)&v36, v23, &v39);
  *((_QWORD *)this + 11) = v37;
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v38);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53455430>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53455430>::GetImpl'::`2'::impl) )
  {
    if ( AIXPolicyHelper::IsC2DAllowedOnDeviceByPolicy(v24) )
    {
      v25 = *((_QWORD *)this + 5);
      v39 = 0;
      v40 = 0LL;
      v26 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 56LL))(v25, 65733LL);
      winrt::check_hresult((signed int *)&v36, v26, &v39);
      winrt::impl::consume_Windows_UI_Input_IGestureRecognizer2<winrt::Windows::UI::Input::GestureRecognizer>::TranslationMinContactCount(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 5,
        v27);
      winrt::impl::consume_Windows_UI_Input_IGestureRecognizer2<winrt::Windows::UI::Input::GestureRecognizer>::HoldRadius(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 5,
        v28);
      winrt::impl::consume_Windows_UI_Input_IGestureRecognizer<winrt::Windows::UI::Input::IGestureRecognizer>::ShowGestureFeedback(
        (__int64 *)this + 5,
        v29);
      v38 = 3000000LL;
      winrt::impl::consume_Windows_UI_Input_IGestureRecognizer2<winrt::Windows::UI::Input::GestureRecognizer>::HoldStartDelay(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 5,
        &v38);
      LODWORD(v36.lpVtbl) = 30;
      v30 = (struct IUnknown *)winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
                                 (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)&v38,
                                 (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v36);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 16, v30);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v38);
      winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Input::GestureRecognizer_winrt::Windows::UI::Input::HoldingEventArgs_::TypedEventHandler_winrt::Windows::UI::Input::GestureRecognizer_winrt::Windows::UI::Input::HoldingEventArgs___lambda_c0ce33e06c92a42a96b12c6bd24e1411___(
        &v36,
        (__int64)this);
      *((_QWORD *)this + 12) = *winrt::impl::consume_Windows_UI_Input_IGestureRecognizer<winrt::Windows::UI::Input::IGestureRecognizer>::Holding(
                                  (__int64 **)this + 5,
                                  &v41,
                                  (__int64 *)&v36);
      if ( v36.lpVtbl )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v36);
      }
    }
  }
  v42 = off_18076DCA0;
  v43 = this;
  v44 = &v42;
  std::function<void (void)>::operator=((__int64)this + 160, (__int64)&v42);
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    (__int64)&v42,
    v31);
  v42 = off_1807632D8;
  v43 = this;
  v44 = &v42;
  std::function<void (void)>::operator=((__int64)this + 224, (__int64)&v42);
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    (__int64)&v42,
    v32);
  v33 = *((_QWORD *)this + 2);
  v42 = off_18076DCD0;
  v43 = this;
  v44 = &v42;
  std::function<void (void)>::operator=(v33 + 40, (__int64)&v42);
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    (__int64)&v42,
    v34);
  LOBYTE(v35) = 1;
  winrt::impl::consume_Windows_UI_Internal_Input_IShellGesturesController<winrt::Windows::UI::Internal::Input::IShellGesturesController>::TouchGesturesEnabled(
    (struct IUnknown *)this + 3,
    v35);
}
