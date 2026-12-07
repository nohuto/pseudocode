/*
 * XREFs of ?RequestSearchAppToHideInternal@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     _lambda_3d7f092660705a004db02058f67f3bd2_::operator()
 * Callees:
 *     ??$tip_make_shared_nothrow@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@$$V@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??4?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?Current@ViewCoordinator@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?RequestHideView@?$consume_WindowsUdk_UI_Shell_IViewCoordinator@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ShellView@Shell@UI@WindowsUdk@3@AEBW4HideViewBehaviorOptions@5673@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UndockedSearchAppExperienceManager_RequestSearchAppToHide@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@2@XZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall UndockedSearchAppExperienceManager::RequestSearchAppToHideInternal(volatile signed __int32 **this)
{
  __int64 v2; // rax
  __int64 *v3; // rbx
  RTL_SRWLOCK *v4; // rdi
  __int64 **v5; // rsi
  __int64 v6; // rcx
  __int64 **v7; // r14
  __int64 *v8[2]; // [rsp+20h] [rbp-49h] BYREF
  void **v9; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v10[3]; // [rsp+38h] [rbp-31h] BYREF
  int v11; // [rsp+50h] [rbp-19h]
  __int64 v12; // [rsp+58h] [rbp-11h]
  char v13; // [rsp+60h] [rbp-9h]
  volatile signed __int32 *v14; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v15[64]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v16; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v17; // [rsp+D8h] [rbp+6Fh] BYREF

  v9 = &tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::`vftable';
  v10[0] = 0LL;
  v10[1] = &v9;
  v10[2] = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = 0;
  tip2::details::tip_make_shared_nothrow<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,>((__int64 *)&v14);
  if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)this + 113) )
  {
    v2 = tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::watch_errors(
           this + 113,
           (__int64)v15);
    tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator=((__int64)&v9, v2);
    tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>((__int64)v15);
  }
  v3 = 0LL;
  v8[0] = 0LL;
  v4 = (RTL_SRWLOCK *)(this + 38);
  AcquireSRWLockShared((PSRWLOCK)this + 38);
  v5 = (__int64 **)(this + 39);
  if ( v8 != v5 )
  {
    v3 = *v5;
    v8[0] = *v5;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)v8);
  }
  if ( v4 )
  {
    ReleaseSRWLockShared(v4);
  }
  v16 = 0LL;
  if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v8, &v16) )
  {
    v7 = (__int64 **)winrt::WindowsUdk::UI::Shell::ViewCoordinator::Current(&v16);
    if ( v8 != v7 )
    {
      if ( v3 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v8);
      }
      v3 = *v7;
      *v7 = 0LL;
      v8[0] = v3;
    }
    if ( v16 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v16);
    }
    AcquireSRWLockExclusive(v4);
    v16 = 0LL;
    if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v5, &v16) )
    {
      winrt::Windows::Foundation::IUnknown::operator=((__int64 *)v5, (__int64 *)v8);
    }
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
  }
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_RequestSearchAppToHide(v6);
  LODWORD(v16) = 0;
  v17 = 1;
  winrt::impl::consume_WindowsUdk_UI_Shell_IViewCoordinator<winrt::WindowsUdk::UI::Shell::IViewCoordinator>::RequestHideView(
    v8,
    &v17,
    (unsigned int *)&v16);
  if ( v3 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v8);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>(&v14);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v10);
}
