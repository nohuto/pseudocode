/*
 * XREFs of ?OnLaunched@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXULaunchActivatedEventArgs@Activation@ApplicationModel@67@@Z
 * Callers:
 *     ?OnLaunched@?$produce@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIApplicationOverrides@Xaml@UI@67@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??$convert_from_abi@UResourceDictionary@Xaml@UI@Windows@winrt@@@wil@@YA?AUResourceDictionary@Xaml@UI@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??$Start@$$V@XamlLaunchedOnThread@XamlExplorerHostTelemetry@@SA?AV01@XZ
 *     ??0?$merged_data@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@U12@@details@tip2@@QEAA@XZ
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_OnLaunchedTest_WASDK@XamlExplorerHostTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1XamlLaunchedOnThread@XamlExplorerHostTelemetry@@QEAA@XZ
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?FocusVisualKind@?$consume_Windows_UI_Xaml_IApplication2@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBW40Xaml@UI@Windows@3@@Z
 *     ?HighContrastAdjustment@?$consume_Windows_UI_Xaml_IApplication3@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBW4ApplicationHighContrastAdjustment@Xaml@UI@Windows@3@@Z
 *     ?Instance@WinUICohabitationFunctions@@SAPEAV1@XZ
 *     ?Resources@?$consume_Windows_UI_Xaml_IApplication@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::OnLaunched(
        __int64 a1,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a2)
{
  LPVOID v4; // rax
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rbx
  DWORD CurrentThreadId; // r14d
  volatile signed __int32 *v8; // rbx
  HMODULE *v9; // rbx
  FARPROC ProcAddress; // rax
  const char *v11; // r9
  int v12; // eax
  __int64 *v13; // rax
  __int64 v14; // rcx
  signed int v15; // eax
  signed int v16; // eax
  int v17[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v18; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v19; // [rsp+30h] [rbp-D0h]
  __int128 v20; // [rsp+40h] [rbp-C0h] BYREF
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v21; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v22; // [rsp+58h] [rbp-A8h] BYREF
  struct IUnknown *v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  void **v25; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v26[48]; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v27; // [rsp+A8h] [rbp-58h]
  volatile signed __int32 *v28[42]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v21 = a2;
  memset_0(v28, 0, sizeof(v28));
  XamlExplorerHostTelemetry::XamlLaunchedOnThread::Start<>((XamlExplorerHostTelemetry::XamlLaunchedOnThread *)v28);
  memset_0(&v25, 0, 0x40uLL);
  v4 = CoTaskMemAlloc(0x128uLL);
  if ( !v4 )
  {
    wil::details::in1diag3::FailFastImmediate_Unexpected(v5);
  }
  v6 = tip2::details::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest,XamlExplorerHostTipTests::_tip_OnLaunchedTest>::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest,XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v4);
  v22 = 0LL;
  *(_QWORD *)v17 = v6;
  wil::com_ptr_t<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK,XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK,XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK>,wil::err_returncode_policy>(&v22);
  tip2::details::shared_data<0,0,0>::start(v6 + 8, &v20);
  v25 = &tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v26,
    (struct wil::details::IFailureCallback *)&v25,
    0LL,
    1);
  v27 = (volatile signed __int32 *)v6;
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 280));
  }
  wil::com_ptr_t<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK,XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK,XamlExplorerHostTipTests::_tip_OnLaunchedTest_WASDK>,wil::err_returncode_policy>((volatile signed __int32 **)v17);
  CurrentThreadId = GetCurrentThreadId();
  v8 = v27;
  v22 = v27;
  if ( v27 )
  {
    _InterlockedIncrement(v27 + 70);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v8 + 2));
  *((_DWORD *)v8 + 68) = CurrentThreadId;
  tip2::test_data_control<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest,XamlExplorerHostTipTests::_tip_OnLaunchedTest>>::~test_data_control<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest,XamlExplorerHostTipTests::_tip_OnLaunchedTest>>(&v22);
  v17[0] = 1;
  winrt::impl::consume_Windows_UI_Xaml_IApplication2<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication>::FocusVisualKind(
    a1,
    (unsigned int *)v17);
  v17[0] = 0;
  winrt::impl::consume_Windows_UI_Xaml_IApplication3<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication>::HighContrastAdjustment(
    a1,
    (unsigned int *)v17);
  v23 = 0LL;
  v9 = (HMODULE *)WinUICohabitationFunctions::Instance();
  if ( v23 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v23);
  }
  ProcAddress = GetProcAddress(*v9, "WinUICohabitation_GetWinUI2XamlControlsResources");
  if ( !ProcAddress )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x38,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\WinUICohabitationFunctions.h",
      v11);
  }
  v12 = ProcAddress(&v23);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      57LL,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\WinUICohabitationFunctions.h",
      (const char *)(unsigned int)v12,
      v17[0]);
  }
  wil::convert_from_abi<winrt::Windows::UI::Xaml::ResourceDictionary>((winrt *)&v24, v23);
  v13 = winrt::impl::consume_Windows_UI_Xaml_IApplication<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication>::Resources(
          a1,
          &v20);
  v22 = 0LL;
  v14 = *v13;
  v18 = 0;
  v19 = 0LL;
  v15 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v14 + 64LL))(v14, &v22);
  winrt::check_hresult(v17, v15, &v18);
  v18 = 0;
  v19 = 0LL;
  v16 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v22 + 104LL))(v22, v24);
  winrt::check_hresult(v17, v16, &v18);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v27 + 2));
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v28);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
  if ( v23 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v23);
  }
  tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest,XamlExplorerHostTipTests::_tip_OnLaunchedTest>>::~test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_OnLaunchedTest,XamlExplorerHostTipTests::_tip_OnLaunchedTest>>((__int64)&v25);
  XamlExplorerHostTelemetry::XamlLaunchedOnThread::~XamlLaunchedOnThread(v28);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a2);
}
