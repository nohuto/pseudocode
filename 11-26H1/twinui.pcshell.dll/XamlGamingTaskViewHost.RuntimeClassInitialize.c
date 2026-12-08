/*
 * XREFs of ?RuntimeClassInitialize@XamlGamingTaskViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VXamlGamingTaskViewHost@@V1@AEBUXamlViewHostInitializeArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVXamlGamingTaskViewHost@@AEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??$convert_from_abi@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@wil@@YA?AUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??$start@V?$tip_test@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@0@XZ
 *     ??0DesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@QE$AAA@XZ
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$com_ptr_t@UIApplicationFrameWrapper@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIApplicationFrameWrapper@@@Z
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?AppViewDataSourceAdapter_CreateInstance@@YAJW4DesktopSwitcherDataSourceScopeOptions@@PEAUIApplicationViewCollection@@PEAUIApplicationViewIconLoader@@PEAUIImmersiveShellHookService@@PEAUIInspectable@@4PEAPEAUIAppViewDataSourceAdapter@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ
 *     ?reset@?$com_ptr_t@UIImmersiveAppCrusher@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall XamlGamingTaskViewHost::RuntimeClassInitialize(
        XamlGamingTaskViewHost *this,
        const struct XamlViewHostInitializeArgs *a2)
{
  volatile signed __int32 **v4; // rax
  volatile signed __int32 **v5; // rbx
  volatile signed __int32 *v6; // rax
  int inited; // eax
  __int64 **v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  void **v12; // r9
  volatile signed __int32 *v13; // r14
  int Instance; // eax
  __int64 *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  struct IUnknown *v18; // rax
  int v20; // [rsp+20h] [rbp-29h]
  signed __int64 v21; // [rsp+40h] [rbp-9h] BYREF
  int v22; // [rsp+48h] [rbp-1h]
  void **v23; // [rsp+50h] [rbp+7h] BYREF
  char v24[48]; // [rsp+58h] [rbp+Fh] BYREF
  volatile signed __int32 *v25; // [rsp+88h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  struct IUnknown *v27; // [rsp+B0h] [rbp+67h] BYREF
  volatile signed __int32 *v28; // [rsp+C0h] [rbp+77h] BYREF

  v4 = tip2::start<tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>>>(&v28);
  wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>,wil::err_returncode_policy>::operator=(
    (volatile signed __int32 **)this + 239,
    v4);
  wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>,wil::err_returncode_policy>(&v28);
  v5 = tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>>::ensure_data((volatile signed __int32 **)this + 239);
  v23 = &tip2::test_watcher<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v24,
    (struct wil::details::IFailureCallback *)&v23,
    0LL,
    1);
  v6 = *v5;
  v25 = v6;
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 72);
  }
  tip2::test_watcher<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>>::~test_watcher<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>>((__int64)&v23);
  inited = CObjectWithThreadUseDetection::InitApartmentId((XamlGamingTaskViewHost *)((char *)this + 24));
  if ( inited < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      203LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlgamingtaskviewhost.cpp",
      (const char *)(unsigned int)inited,
      v20);
  }
  v21 = ((unsigned __int64)this + 24) & -(__int64)(this != 0LL);
  v22 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v21, 1);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 10, *(_QWORD *)a2);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 11, *((_QWORD *)a2 + 5));
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)this + 20,
    *((struct IUnknown **)a2 + 3));
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)this + 21,
    *((struct IUnknown **)a2 + 4));
  wil::com_ptr_t<IApplicationFrameWrapper,wil::err_exception_policy>::operator=(
    (__int64 *)this + 22,
    *((_QWORD *)a2 + 8));
  v8 = (__int64 **)((char *)this + 184);
  wil::com_ptr_t<IImmersiveAppCrusher,wil::err_exception_policy>::reset((__int64 *)this + 23);
  v28 = 0LL;
  v13 = (volatile signed __int32 *)Windows::Internal::Shell::Multitasking::Desktop::DesktopThumbnailDevice::DesktopThumbnailDevice(
                                     v10,
                                     v9,
                                     v11,
                                     v12);
  v28 = v13;
  Instance = AppViewDataSourceAdapter_CreateInstance(1, *((_QWORD *)a2 + 2), 0LL, *((_QWORD *)a2 + 17));
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      220LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlgamingtaskviewhost.cpp",
      (const char *)(unsigned int)Instance,
      (int)v13);
  }
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((struct IUnknown *)v13);
  v27 = 0LL;
  v15 = *v8;
  v16 = **v8;
  v27 = 0LL;
  v17 = (*(__int64 (__fastcall **)(__int64 *, GUID *, struct IUnknown **))(v16 + 24))(
          v15,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          &v27);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      223LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlgamingtaskviewhost.cpp",
      (const char *)(unsigned int)v17,
      (int)v13);
  }
  v18 = (struct IUnknown *)wil::convert_from_abi<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>(
                             (winrt *)&v28,
                             v27);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 29, v18);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v28);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v21);
  return 0LL;
}
