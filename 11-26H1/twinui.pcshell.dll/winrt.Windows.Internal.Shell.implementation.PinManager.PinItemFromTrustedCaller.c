/*
 * XREFs of ?PinItemFromTrustedCaller@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEFBU_ITEMIDLIST@@W4PINNEDLISTMODIFYCALLER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Assign@VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@@?$_Optional_construct_base@VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@@std@@QEAAX$$QEAVPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@@Z
 *     ??0?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$_Optional_destruct_base@VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@$0A@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1PinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@QEAA@XZ
 *     ??B?$implements@UPinManager@implementation@Shell@Internal@Windows@winrt@@U13456@UIPinManagerInterop3@@Uimmersive_shell_component@6@@winrt@@QEBA?AUIInspectable@Foundation@Windows@1@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W32PTU@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CheckForTrustedCaller@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAAXAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetProcessHandleForClientOfObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@1@PEAUIUnknown@@K@Z
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@2@XZ
 *     ?StartActivity@PinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@QEAAXPEBG0W4PinManagerRequestPinItemResult@2@@Z
 *     ?Stop@?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TryGetProcessImageName@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::PinShellItem
 *     _anonymous_namespace_::TryGetProcessPublisher
 *     memset_0
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::PinItemFromTrustedCaller(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v6; // rdx
  __int64 ProcessPublisher; // rax
  const WCHAR *v8; // rdi
  __int64 ProcessImageName; // rax
  const WCHAR *v10; // rbx
  int v11; // ebx
  volatile signed __int32 *v13; // [rsp+20h] [rbp-388h] BYREF
  _BYTE v14[32]; // [rsp+28h] [rbp-380h] BYREF
  _BYTE v15[40]; // [rsp+48h] [rbp-360h] BYREF
  volatile signed __int32 *v16[42]; // [rsp+70h] [rbp-338h] BYREF
  volatile signed __int32 *v17; // [rsp+1C0h] [rbp-1E8h] BYREF
  __int64 v18; // [rsp+1C8h] [rbp-1E0h] BYREF
  _BYTE v19[64]; // [rsp+1D0h] [rbp-1D8h] BYREF
  __int64 v20[42]; // [rsp+210h] [rbp-198h] BYREF
  char v21; // [rsp+360h] [rbp-48h]

  v17 = 0LL;
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::operator->(
                 &v17,
                 (__int64 *)&v13)
            + 272) = 3;
  tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(&v13);
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::operator->(
                 &v17,
                 (__int64 *)&v13)
            + 1316) = 1;
  tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(&v13);
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::operator->(
                 &v17,
                 (__int64 *)&v13)
            + 1324) = a3;
  tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(&v13);
  memset_0(v19, 0, sizeof(v19));
  tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::start_and_watch_errors(
    &v17,
    (struct wil::details::IFailureCallback *)v19);
  v21 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W32PTU>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W32PTU>::GetImpl'::`2'::impl) )
  {
    v18 = 0LL;
    v6 = *(_QWORD *)winrt::implements<winrt::Windows::Internal::Shell::implementation::PinManager,winrt::Windows::Internal::Shell::PinManager,IPinManagerInterop3,winrt::immersive_shell_component>::operator winrt::Windows::Foundation::IInspectable(
                      a1,
                      (winrt *)&v13);
    wil::GetProcessHandleForClientOfObject((void **)&v18, v6);
    if ( v13 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
    }
    ProcessPublisher = anonymous_namespace_::TryGetProcessPublisher((__int64)v15, v18);
    v8 = (const WCHAR *)ProcessPublisher;
    if ( *(_QWORD *)(ProcessPublisher + 24) > 7uLL )
    {
      v8 = *(const WCHAR **)ProcessPublisher;
    }
    ProcessImageName = TryGetProcessImageName((__int64)v14, v18);
    v10 = (const WCHAR *)ProcessImageName;
    if ( *(_QWORD *)(ProcessImageName + 24) > 7uLL )
    {
      v10 = *(const WCHAR **)ProcessImageName;
    }
    wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v16,
      (__int64)"PinManagerPinItemFromTrustedCaller");
    v16[0] = (volatile signed __int32 *)&PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::`vftable';
    PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::StartActivity((__int64)v16, v10, v8, 0);
    std::_Optional_construct_base<PinManagerTelemetry::PinManagerPinItemFromTrustedCaller>::_Assign<PinManagerTelemetry::PinManagerPinItemFromTrustedCaller>(
      (__int64)v20,
      (__int64)v16);
    PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::~PinManagerPinItemFromTrustedCaller(v16);
    std::wstring::_Tidy_deallocate((__int64)v14);
    std::wstring::_Tidy_deallocate((__int64)v15);
    wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v18);
  }
  winrt::Windows::Internal::Shell::implementation::PinManager::CheckForTrustedCaller(a1, &v17);
  v11 = anonymous_namespace_::PinShellItem(a2, a3, (__int64)&v17);
  tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)&v17);
  if ( v21 )
  {
    wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v20,
      v11);
  }
  std::_Optional_destruct_base<PinManagerTelemetry::PinManagerPinItemFromTrustedCaller,0>::~_Optional_destruct_base<PinManagerTelemetry::PinManagerPinItemFromTrustedCaller,0>((__int64)v20);
  tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((__int64)v19);
  wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>(&v17);
  return 0LL;
}
