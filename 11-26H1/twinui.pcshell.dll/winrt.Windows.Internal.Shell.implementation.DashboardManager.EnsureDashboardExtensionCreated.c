/*
 * XREFs of ?EnsureDashboardExtensionCreated@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUDashboardExtension@Dashboard@3UI@WindowsUdk@6@AEAUguid@6@@Z
 * Callers:
 *     _lambda_3a1595c603c66fcb400e96b651d7dfdc_::operator()
 *     _lambda_e9ca8bf304ab73d46fce28a8c4b45079_::operator()
 * Callees:
 *     ??$CoCreateInstance@UIClassFactory@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIClassFactory@@Uerr_exception_policy@wil@@@0@AEBU_GUID@@K@Z
 *     ??$tip_make_shared_nothrow@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@AEAPEAU_GUID@@@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@AEAPEAU_GUID@@@Z
 *     ??0?$test_watcher@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_RecoverRemoteSessionTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsDashboardExtensionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::EnsureDashboardExtensionCreated(
        __int64 a1,
        __int64 *a2,
        __int128 *a3)
{
  __int64 *v5; // rax
  __int64 *v6; // rax
  bool IsDashboardExtensionPresent; // di
  __int64 v8; // rbx
  __int64 *v9; // rax
  char v10; // di
  IUnknownVtbl *v11; // rbx
  __int64 v12; // rbx
  bool v13; // zf
  char v14; // bl
  int v15; // eax
  signed int v16; // eax
  __int64 *v17; // rdi
  char v18; // si
  __int64 v19; // rbx
  int v21; // [rsp+20h] [rbp-69h]
  LPVOID v22; // [rsp+30h] [rbp-59h] BYREF
  int v23; // [rsp+38h] [rbp-51h]
  IUnknownVtbl *v24; // [rsp+40h] [rbp-49h] BYREF
  __int128 v25; // [rsp+50h] [rbp-39h] BYREF
  unsigned int v26; // [rsp+60h] [rbp-29h] BYREF
  __int128 v27; // [rsp+68h] [rbp-21h]
  _BYTE v28[56]; // [rsp+80h] [rbp-9h] BYREF
  __int64 v29; // [rsp+B8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  struct IUnknown v31; // [rsp+F0h] [rbp+67h] BYREF
  __int128 *v32; // [rsp+100h] [rbp+77h] BYREF
  IUnknownVtbl *v33; // [rsp+108h] [rbp+7Fh] BYREF

  v23 = 0;
  v31.lpVtbl = 0LL;
  v25 = *a3;
  v32 = &v25;
  v5 = tip2::details::tip_make_shared_nothrow<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>,_GUID * &>(
         (__int64 *)&v33,
         (__int64 *)&v32);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>,wil::err_returncode_policy>::operator=(
    (volatile signed __int32 **)&v31,
    (volatile signed __int32 **)v5);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>,wil::err_returncode_policy>((volatile signed __int32 **)&v33);
  v6 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::ensure_data((volatile signed __int32 **)&v31);
  tip2::test_watcher<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>::test_watcher<tip2::details::merged_data<_tip_RecoverRemoteSessionTipTest,_tip_RecoverRemoteSessionTipTest>>(
    (struct wil::details::IFailureCallback *)v28,
    v6);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>,wil::err_returncode_policy>((volatile signed __int32 **)&v31);
  IsDashboardExtensionPresent = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardExtensionPresent();
  v8 = v29;
  v31.lpVtbl = (IUnknownVtbl *)v29;
  if ( v29 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v29 + 376));
  }
  tip2::details::shared_data<1,0,0>::begin_update(v8 + 8);
  *(_BYTE *)(v8 + 273) = IsDashboardExtensionPresent;
  tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>((volatile signed __int32 **)&v31);
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v25, (RTL_SRWLOCK *)(a1 + 128));
  if ( *(_BYTE *)(a1 + 312) )
  {
    v9 = (__int64 *)&v32;
    v10 = 1;
    v11 = 0LL;
  }
  else
  {
    v11 = *(IUnknownVtbl **)(a1 + 136);
    v31.lpVtbl = v11;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)&v31);
    v9 = (__int64 *)&v31;
    v10 = 2;
  }
  *v9 = 0LL;
  v24 = v11;
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
  }
  if ( (v10 & 1) != 0 )
  {
    v10 &= ~1u;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
  }
  if ( v11 )
  {
    goto LABEL_14;
  }
  v12 = v29;
  v31.lpVtbl = (IUnknownVtbl *)v29;
  if ( v29 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v29 + 376));
  }
  tip2::details::shared_data<1,0,0>::begin_update(v12 + 8);
  v10 |= 4u;
  v13 = *(_BYTE *)(v12 + 273) == 0;
  v14 = 1;
  if ( v13 )
  {
LABEL_14:
    v14 = 0;
  }
  if ( (v10 & 4) != 0 )
  {
    tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>((volatile signed __int32 **)&v31);
  }
  if ( v14 )
  {
    wil::CoCreateInstance<IClassFactory,wil::err_exception_policy>(&v22);
    v32 = 0LL;
    v15 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int128 **))(*(_QWORD *)v22 + 24LL))(
            v22,
            0LL,
            &GUID_00000000_0000_0000_c000_000000000046,
            &v32);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1733LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v15,
        v21);
    }
    if ( v32 )
    {
      v33 = 0LL;
      v26 = 0;
      v27 = 0LL;
      v16 = (**(__int64 (__fastcall ***)(__int128 *, void *, IUnknownVtbl **))v32)(
              v32,
              &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtension>,
              &v33);
      winrt::check_hresult((signed int *)&v31, v16, &v26);
      v31.lpVtbl = v33;
    }
    else
    {
      v31.lpVtbl = 0LL;
    }
    v17 = (__int64 *)(a1 + 136);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)(a1 + 136), &v31);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
    *(_BYTE *)(a1 + 312) = 0;
    if ( v32 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v32);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
  }
  else
  {
    v17 = (__int64 *)(a1 + 136);
  }
  v31.lpVtbl = 0LL;
  v18 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v17, &v31);
  v19 = v29;
  v31.lpVtbl = (IUnknownVtbl *)v29;
  if ( v29 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v29 + 376));
  }
  tip2::details::shared_data<1,0,0>::begin_update(v19 + 8);
  *(_BYTE *)(v19 + 272) = v18;
  tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>((volatile signed __int32 **)&v31);
  *a2 = *v17;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(a2);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v25);
  tip2::test_watcher<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_watcher<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>((__int64)v28);
  return a2;
}
