/*
 * XREFs of ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@UIFileSavePickerEventSink@@@WRL@Microsoft@@YAJPEAUIFileSavePickerEventSink@@PEAVWeakRef@01@@Z
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@0@XZ
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EGFW@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z
 *     ?HSTRINGtoUTF8@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShareShowStarted@ShareUXTelemetry@@SAXPEBD@Z
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     tip_details_GetKernelBaseModuleHandle
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CSharePickerExperienceManager::Show(
        CSharePickerExperienceManager *this,
        struct Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation *a2,
        struct Windows::Internal::Shell::Share::IShareExperienceCallbacks *a3,
        HSTRING a4)
{
  HSTRING v4; // r14
  DWORD CurrentThreadId; // eax
  DWORD v9; // r15d
  int v10; // eax
  int v11; // ebx
  HWND ShellWindow; // r12
  HWND v13; // rdx
  int ShouldWindowBeAllowedToPerformPrivilegedOperation; // eax
  int v15; // r14d
  const char *v16; // rdx
  _QWORD *v17; // rax
  const char *v18; // rbx
  int v19; // r9d
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v20; // rdx
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  __int64 *v23; // rax
  int v24; // eax
  __int64 v25; // rdx
  __int64 *v26; // rax
  const char *v27; // rdx
  _QWORD *v28; // rax
  DWORD v29; // eax
  RTL_SRWLOCK *v30; // [rsp+30h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v31; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v32; // [rsp+40h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v33; // [rsp+48h] [rbp-B8h] BYREF
  HWND hWnd; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v35; // [rsp+58h] [rbp-A8h]
  struct Windows::Internal::Shell::Share::IShareExperienceCallbacks *v36; // [rsp+60h] [rbp-A0h]
  _BYTE v37[64]; // [rsp+70h] [rbp-90h] BYREF
  void *v38[3]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v39; // [rsp+C8h] [rbp-38h]
  _QWORD v40[4]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v4 = a4;
  v35 = a4;
  v36 = a3;
  if ( *((_DWORD *)this + 173) == 1 )
  {
    CurrentThreadId = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingInfo(
      "%S(%d) Rapid click detected - already launching, returning retry immediately. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::Show",
      377,
      CurrentThreadId);
    return 2147549450LL;
  }
  v33 = 0LL;
  v30 = (RTL_SRWLOCK *)(((unsigned __int64)this + 840) & -(__int64)(TryAcquireSRWLockExclusive((PSRWLOCK)this + 105) != 0));
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
    &v33,
    &v30);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v30);
  if ( !v33 )
  {
    goto LABEL_21;
  }
  v9 = GetCurrentThreadId();
  NearbyShareUXTraceLogging::TraceLoggingInfo(
    "%S(%d) Acquired m_shareLaunchLock. ThreadId=%u",
    (const wchar_t *)"CSharePickerExperienceManager::Show",
    389,
    v9);
  hWnd = 0LL;
  v10 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation *, HWND *))(*(_QWORD *)a2 + 72LL))(
          a2,
          &hWnd);
  v11 = v10;
  if ( v10 >= 0 )
  {
    ShellWindow = hWnd;
    if ( GetPropA(hWnd, "AttachToDesktop") )
    {
      ShellWindow = GetShellWindow();
    }
    else
    {
      ShouldWindowBeAllowedToPerformPrivilegedOperation = DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(
                                                            ShellWindow,
                                                            v13);
      v15 = ShouldWindowBeAllowedToPerformPrivilegedOperation;
      v11 = -2147019873;
      if ( ShouldWindowBeAllowedToPerformPrivilegedOperation == -2147019873 )
      {
        goto LABEL_57;
      }
      if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          409LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation);
        v11 = v15;
        goto LABEL_57;
      }
      v4 = v35;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EGFW>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_EGFW>::GetImpl'::`2'::impl) )
    {
      HSTRINGtoUTF8(v38, (__int64)v4);
      v16 = (const char *)v38;
      if ( v39 > 0xF )
      {
        v16 = (const char *)v38[0];
      }
      v17 = ExtendCorrelationVector(v40, v16);
      v18 = (char *)this + 616;
      std::string::operator=((CSharePickerExperienceManager *)((char *)this + 616), (__int64)v17);
      std::string::_Tidy_deallocate((__int64)v40);
      if ( *((_QWORD *)this + 80) > 0xFuLL )
      {
        v18 = *(const char **)v18;
      }
      ShareUXTelemetry::ShareShowStarted(v18);
      std::string::_Tidy_deallocate((__int64)v38);
    }
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>((struct wil::details::IFailureCallback *)v37);
    v31 = 0LL;
    v30 = (RTL_SRWLOCK *)(((unsigned __int64)this + 848) & -(__int64)(TryAcquireSRWLockExclusive((PSRWLOCK)this + 106) != 0));
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      &v31,
      &v30);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v30);
    if ( !v31 )
    {
      NearbyShareUXTraceLogging::TraceLoggingInfo(
        "%S(%d) Failed to acquire frame lock. ThreadId=%u",
        "CSharePickerExperienceManager::Show",
        426LL,
        v9);
LABEL_20:
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v31);
      tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_watcher<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>((__int64)v37);
LABEL_21:
      v11 = -2147417846;
      goto LABEL_57;
    }
    v19 = *((_DWORD *)this + 173);
    if ( v19 == 3 )
    {
      NearbyShareUXTraceLogging::TraceLoggingInfo(
        "%S(%d) State=Hiding. ThreadId=%u",
        "CSharePickerExperienceManager::Show",
        431LL,
        v9);
      goto LABEL_20;
    }
    if ( v19 == 2 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v31,
        0LL);
      v11 = CSharePickerExperienceManager::TryDismissShareExperience(this, v20);
      if ( v11 < 0 )
      {
        tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>((volatile signed __int32 **)&v30);
        if ( tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v30) )
        {
          tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&v30);
          ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
          if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
            || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
                ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
                (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
          {
            ProcAddress(0LL);
          }
        }
        wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v30);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v31);
        goto LABEL_31;
      }
      tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>((volatile signed __int32 **)&v30);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v30) )
      {
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                      (volatile signed __int32 **)&v30,
                      (__int64 *)&v32)
                 + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>((volatile signed __int32 **)&v32);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v30);
      v30 = (RTL_SRWLOCK *)(((unsigned __int64)this + 848) & -(__int64)(TryAcquireSRWLockExclusive((PSRWLOCK)this + 106) != 0));
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        &v31,
        &v30);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v30);
      if ( !v31 )
      {
        NearbyShareUXTraceLogging::TraceLoggingInfo(
          "%S(%d) Failed to re-acquire lock after dismiss. ThreadId=%u",
          "CSharePickerExperienceManager::Show",
          463LL,
          v9);
        goto LABEL_20;
      }
      if ( *((_DWORD *)this + 173) == 3 )
      {
        NearbyShareUXTraceLogging::TraceLoggingInfo(
          "%S(%d) State changed to Hiding during dismiss. ThreadId=%u",
          "CSharePickerExperienceManager::Show",
          470LL,
          v9);
        goto LABEL_20;
      }
    }
    else
    {
      if ( (v19 & 0xFFFFFFFB) != 0 )
      {
        NearbyShareUXTraceLogging::TraceLoggingInfo(
          "%S(%d) SharePicker in state=%d, returning retry to let current operation complete. ThreadId=%u",
          (const wchar_t *)"CSharePickerExperienceManager::Show",
          477,
          v19,
          v9);
        goto LABEL_20;
      }
      tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>((volatile signed __int32 **)&v30);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v30) )
      {
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                      (volatile signed __int32 **)&v30,
                      (__int64 *)&v32)
                 + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>((volatile signed __int32 **)&v32);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v30);
    }
    *((_DWORD *)this + 173) = 1;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v31);
    v32 = (__int64 *)((char *)this + 600);
    v23 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v32);
    v24 = Microsoft::WRL::AsWeak<IFileSavePickerEventSink>((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2, v23);
    v11 = v24;
    if ( v24 >= 0 )
    {
      v32 = (__int64 *)((char *)this + 608);
      v26 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v32);
      v24 = Microsoft::WRL::AsWeak<IFileSavePickerEventSink>(
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v36,
              v26);
      v11 = v24;
      if ( v24 >= 0 )
      {
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_EGFW>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_EGFW>::GetImpl'::`2'::impl) )
        {
          HSTRINGtoUTF8(v38, (__int64)v35);
          v27 = (const char *)v38;
          if ( v39 > 0xF )
          {
            v27 = (const char *)v38[0];
          }
          v28 = ExtendCorrelationVector(v40, v27);
          std::string::operator=((CSharePickerExperienceManager *)((char *)this + 616), (__int64)v28);
          std::string::_Tidy_deallocate((__int64)v40);
          std::string::_Tidy_deallocate((__int64)v38);
        }
        *((_QWORD *)this + 12) = ShellWindow;
        *((_BYTE *)this + 120) = 0;
        v11 = CSharePickerExperienceManager::PersistentShareShow(this, a2, ShellWindow);
        if ( v11 >= 0 )
        {
          tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_watcher<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>((__int64)v37);
          v11 = 0;
          goto LABEL_57;
        }
        if ( *((_DWORD *)this + 173) == 1 )
        {
          *((_DWORD *)this + 173) = 4;
        }
        v29 = GetCurrentThreadId();
        NearbyShareUXTraceLogging::TraceLoggingError(
          "%S(%d) PersistentShareShow failed hr=0x%08X State=%d ThreadId=%u",
          (const wchar_t *)"CSharePickerExperienceManager::Show",
          516,
          v11,
          *((_DWORD *)this + 173),
          v29);
        goto LABEL_31;
      }
      v25 = 494LL;
    }
    else
    {
      v25 = 493LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v24);
LABEL_31:
    tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_watcher<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>((__int64)v37);
    goto LABEL_57;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    392LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v10);
LABEL_57:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v33);
  return (unsigned int)v11;
}
