/*
 * XREFs of _lambda_e25fdfa55c54e9e7746dab5bbe9effda_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataView_winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs___lambda_e25fdfa55c54e9e7746dab5bbe9effda___::Invoke
 * Callees:
 *     ??$as@UIInspectable@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?AppSpecifiedId@?$consume_Windows_Internal_Tiles_ITile@UITile@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?EvaluationState@?$consume_Windows_Internal_ComposableShell_Multitasking_IEvaluateItemEventArgs@UIEvaluateItemEventArgs@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBW4SwitchItemInclusion@Multitasking@ComposableShell@Internal@Windows@3@@Z
 *     ?GetApplicationViewForItemData@AppViewDataSourceHelpers@@YAJPEAUIInspectable@@AEBU_GUID@@PEAPEAX@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SnapAssistSnappedWindows@?$consume_Windows_Internal_Shell_WindowSnapping_IGuidedSnapAssistCompletedArgs@UIGuidedSnapAssistCompletedArgs@WindowSnapping@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoTaskMemFree_0
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
void __fastcall lambda_e25fdfa55c54e9e7746dab5bbe9effda_::operator()(
        _QWORD *a1,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a2,
        __int64 *a3)
{
  void (__fastcall ***v6)(_QWORD, void *, __int64 **); // rcx
  __int64 *v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 (__fastcall *v10)(__int64, __int64, struct _GUID *); // rdi
  int v11; // eax
  _QWORD *v12; // rax
  AppViewDataSourceHelpers **v13; // rax
  struct IInspectable *v14; // rdx
  void **v15; // r9
  int ApplicationViewForItemData; // eax
  __int64 v17; // rbx
  int (__fastcall *v18)(__int64, unsigned __int8 *); // rdi
  int v19; // eax
  __int64 v20; // [rsp+20h] [rbp-68h] BYREF
  struct _GUID v21; // [rsp+28h] [rbp-60h] BYREF
  struct IUnknown v22; // [rsp+38h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  int v24; // [rsp+48h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 *v26; // [rsp+A8h] [rbp+20h] BYREF

  LODWORD(v26) = 0;
  winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_IEvaluateItemEventArgs<winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs>::EvaluationState(
    a3,
    (unsigned int *)&v26);
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
    (__int64 **)a3,
    &v22);
  *(_QWORD *)&v21.Data1 = 0LL;
  v6 = (void (__fastcall ***)(_QWORD, void *, __int64 **))*winrt::impl::consume_Windows_Internal_Tiles_ITile<winrt::Windows::Internal::Tiles::ITile>::AppSpecifiedId(
                                                             (__int64 **)&v22,
                                                             &v20);
  v26 = 0LL;
  if ( v6 )
  {
    (**v6)(v6, &winrt::impl::guid_v<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>, &v26);
    v7 = v26;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v20 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v20);
  }
  if ( v7 )
  {
    v8 = **(unsigned int **)winrt::impl::consume_Windows_Internal_Shell_WindowSnapping_IGuidedSnapAssistCompletedArgs<winrt::Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistCompletedArgs>::SnapAssistSnappedWindows(
                              &v26,
                              (__int64)&pv);
    if ( pv )
    {
      CoTaskMemFree_0(pv);
      pv = 0LL;
      v24 = 0;
    }
    v9 = a1[3];
    v10 = *(__int64 (__fastcall **)(__int64, __int64, struct _GUID *))(*(_QWORD *)v9 + 48LL);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v21);
    v11 = v10(v9, v8, &v21);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        366LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewframe.cpp",
        (const char *)(unsigned int)v11,
        v20);
    }
  }
  else
  {
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v21);
    v12 = winrt::impl::consume_Windows_Internal_Tiles_ITile<winrt::Windows::Internal::Tiles::ITile>::AppSpecifiedId(
            (__int64 **)&v22,
            &pv);
    v13 = (AppViewDataSourceHelpers **)winrt::Windows::Foundation::IUnknown::as<IInspectable>(
                                         (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v12,
                                         &v20);
    ApplicationViewForItemData = AppViewDataSourceHelpers::GetApplicationViewForItemData(*v13, v14, &v21, v15);
    if ( ApplicationViewForItemData < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        370LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewframe.cpp",
        (const char *)(unsigned int)ApplicationViewForItemData,
        v20);
    }
    if ( v20 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v20);
    }
    if ( pv )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&pv);
    }
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
  *(_QWORD *)v21.Data4 = 0LL;
  v17 = *(_QWORD *)&v21.Data1;
  v18 = *(int (__fastcall **)(__int64, unsigned __int8 *))(**(_QWORD **)&v21.Data1 + 80LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v21.Data4);
  if ( v18(v17, v21.Data4) >= 0 )
  {
    LODWORD(v26) = 0;
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 **))(*(_QWORD *)*a1 + 96LL))(
            *a1,
            *(_QWORD *)v21.Data4,
            &v26);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        379LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewframe.cpp",
        (const char *)(unsigned int)v19,
        v20);
    }
    if ( !(_DWORD)v26 )
    {
      LODWORD(v20) = 1;
      winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_IEvaluateItemEventArgs<winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs>::EvaluationState(
        a3,
        (unsigned int *)&v20);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v21.Data4);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a2);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a3);
}
