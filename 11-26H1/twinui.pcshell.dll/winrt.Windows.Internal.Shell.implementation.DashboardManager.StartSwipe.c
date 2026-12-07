/*
 * XREFs of ?StartSwipe@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAJIUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$test_watcher@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?CallDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJ$$QEAV?$function@$$A6AXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z@std@@V?$basic_string_view@GU?$char_traits@G@std@@@8@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@8@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?IsDashboardVisible@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?TryUpdatePrelaunchSettingsAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TryGetDashboardPackageName
 *     _anonymous_namespace_::TryGetDashboardPackageName_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_e81509161ff3d9d66ba46c8e7b1e212e__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension___lambda_e81509161ff3d9d66ba46c8e7b1e212e___
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::StartSwipe(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this,
        __int64 a2,
        struct tagPOINT a3)
{
  volatile signed __int32 *v3; // rbx
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v4; // r13
  volatile signed __int32 **v5; // rax
  const char *v6; // r9
  char IsDashboardVisible; // r15
  volatile signed __int32 *v8; // rsi
  volatile signed __int32 *v9; // r14
  __int64 *DashboardAppExtension; // rax
  void **DashboardPackageName_0; // rax
  volatile signed __int32 *v12; // rsi
  __int64 v13; // r8
  int v14; // esi
  _BYTE *v15; // rdx
  char v16; // r12
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  bool v19; // r15
  volatile signed __int32 *v20; // rbx
  char v22[16]; // [rsp+20h] [rbp-148h] BYREF
  volatile signed __int32 *v23[2]; // [rsp+30h] [rbp-138h] BYREF
  volatile signed __int32 *v24; // [rsp+40h] [rbp-128h] BYREF
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v25; // [rsp+48h] [rbp-120h]
  _BYTE v26[8]; // [rsp+50h] [rbp-118h] BYREF
  _BYTE v27[24]; // [rsp+58h] [rbp-110h] BYREF
  int v28; // [rsp+70h] [rbp-F8h]
  volatile signed __int32 *v29; // [rsp+88h] [rbp-E0h]
  _OWORD v30[2]; // [rsp+90h] [rbp-D8h] BYREF
  void *v31[2]; // [rsp+B0h] [rbp-B8h] BYREF
  _QWORD v32[4]; // [rsp+C0h] [rbp-A8h] BYREF
  char v33; // [rsp+E0h] [rbp-88h]
  _BYTE v34[56]; // [rsp+F0h] [rbp-78h] BYREF
  _QWORD *v35; // [rsp+128h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v3 = (volatile signed __int32 *)a3;
  v4 = this;
  v25 = this;
  v23[0] = (volatile signed __int32 *)a3;
  v24 = 0LL;
  v5 = tip2::tip_test<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::ensure_data(&v24);
  tip2::details::shared_data<1,0,0>::start((__int64)(*v5 + 2), v30);
  tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64 *)&v24);
  wil::com_ptr_t<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>,wil::err_returncode_policy>(&v24);
  try
  {
    v8 = (volatile signed __int32 *)((char *)v4 - 8);
    v24 = (volatile signed __int32 *)((char *)v4 - 8);
    v9 = (volatile signed __int32 *)((char *)v4 - 8);
    IsDashboardVisible = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardVisible((winrt::Windows::Internal::Shell::implementation::DashboardManager *)((char *)v4 - 8));
    v22[0] = IsDashboardVisible;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x480,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      v6);
    IsDashboardVisible = v22[0];
    v8 = v24;
    v4 = v25;
    v9 = v24;
    v3 = v23[0];
  }
  v30[0] = 0LL;
  v30[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v30[0]) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
  {
    DashboardAppExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                              (__int64)v8,
                              (__int64 *)v23);
    DashboardPackageName_0 = anonymous_namespace_::TryGetDashboardPackageName_0(v31, (__int64 **)DashboardAppExtension);
    std::wstring::operator=(v30, (__int64)DashboardPackageName_0);
    std::wstring::_Tidy_deallocate((__int64)v31);
  }
  else
  {
    anonymous_namespace_::TryGetDashboardPackageName(v30);
  }
  v12 = v29;
  v23[0] = v29;
  if ( v29 )
  {
    _InterlockedIncrement(v29 + 80);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v12 + 2));
  std::wstring::operator=((char *)v12 + 288, (char *)v30, v13);
  tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(v23);
  v31[0] = (void *)v9;
  v31[1] = (void *)v3;
  std::wstring::wstring(v32, (__int64 **)v30);
  v33 = IsDashboardVisible;
  v35 = 0LL;
  v35 = std::_Global_new_std::_Func_impl_no_alloc__lambda_e81509161ff3d9d66ba46c8e7b1e212e__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension___lambda_e81509161ff3d9d66ba46c8e7b1e212e___((__int64)v31);
  v23[0] = (volatile signed __int32 *)L"StartSwipe";
  v23[1] = (volatile signed __int32 *)10;
  v14 = winrt::Windows::Internal::Shell::implementation::DashboardManager::CallDashboardExtension(
          (winrt::Windows::Internal::Shell::implementation::DashboardManager *)v9,
          (__int64)v34,
          (__int64)v23,
          0x1F40u);
  if ( v35 )
  {
    v15 = v34;
    LOBYTE(v15) = v35 != (_QWORD *)v34;
    (*(void (__fastcall **)(_QWORD *, _BYTE *))(*v35 + 32LL))(v35, v15);
    v35 = 0LL;
  }
  std::wstring::_Tidy_deallocate((__int64)v32);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1193LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)(unsigned int)v14);
  }
  v23[0] = 0LL;
  v16 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v4 + 18, v23);
  v17 = v29;
  v23[0] = v29;
  if ( v29 )
  {
    _InterlockedIncrement(v29 + 80);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v17 + 2));
  *((_BYTE *)v17 + 275) = v16;
  tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(v23);
  v18 = v29;
  v23[0] = v29;
  if ( v29 )
  {
    _InterlockedIncrement(v29 + 80);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v18 + 2));
  *((_BYTE *)v18 + 273) = IsDashboardVisible;
  tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(v23);
  v19 = IsDashboardVisible == 0;
  v20 = v29;
  v23[0] = v29;
  if ( v29 )
  {
    _InterlockedIncrement(v29 + 80);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v20 + 2));
  *((_BYTE *)v20 + 274) = v19;
  tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(v23);
  if ( v28 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v27);
  }
  winrt::Windows::Internal::Shell::implementation::DashboardManager::TryUpdatePrelaunchSettingsAsync((__int64)v9, v22);
  std::wstring::_Tidy_deallocate((__int64)v30);
  tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>((__int64)v26);
  return (unsigned int)v14;
}
