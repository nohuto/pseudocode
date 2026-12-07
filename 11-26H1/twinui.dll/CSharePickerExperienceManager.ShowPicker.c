/*
 * XREFs of ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ
 * Callers:
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@0@XZ
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@Z
 *     ??$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SPCVND_CF@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?Cleanup@CSharePickerExperienceManager@@AEAAXXZ
 *     ?CleanupStaleRegistrationsForCurrentLaunch@CSharePickerExperienceManager@@AEAAXXZ
 *     ?Increment@TraceLoggingCorrelationVector@@QEAA_NPEAD@Z
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSharePickerExperienceManager::ShowPicker(CSharePickerExperienceManager *this)
{
  char *v2; // rsi
  DWORD CurrentThreadId; // eax
  DWORD v4; // eax
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, GUID *, GUID *, char *); // rbx
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, GUID *, GUID *, char *); // rbx
  __int64 *v13; // rsi
  __int64 v14; // r8
  __int64 v15; // r9
  HWND Window; // rax
  __int64 v17; // rsi
  void (__fastcall *v18)(__int64, _QWORD, char *); // rdi
  HWND v19; // rdi
  HMONITOR v20; // rsi
  const char *v21; // r9
  size_t v22; // rdi
  __int64 v23; // rdx
  LONG top; // ecx
  LONG right; // edx
  LONG bottom; // r8d
  int *v27; // rbx
  int DpiForMonitor; // eax
  __int64 v29; // r8
  unsigned int v30; // esi
  char IsEnabled; // al
  const char *v32; // rdx
  struct TraceLoggingCorrelationVector *v33; // rax
  HRESULT v34; // eax
  __int64 v35; // r8
  _QWORD *v36; // rbx
  TraceLoggingCorrelationVector *v37; // rax
  _QWORD *v38; // rcx
  HSTRING_HEADER *v39; // rax
  int v40; // eax
  __int64 v41; // rdx
  struct TraceLoggingCorrelationVector *v42; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v43[3]; // [rsp+50h] [rbp-B8h] BYREF
  size_t v44; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v45; // [rsp+70h] [rbp-98h]
  tagMONITORINFO mi; // [rsp+78h] [rbp-90h] BYREF
  GUID pguid; // [rsp+A8h] [rbp-60h] BYREF
  HSTRING_HEADER v48; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v49[136]; // [rsp+D8h] [rbp-30h] BYREF
  signed __int64 v50; // [rsp+160h] [rbp+58h] BYREF
  char Src[144]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v2 = (char *)this + 256;
  if ( *((_DWORD *)this + 94) || *((_DWORD *)this + 62) )
  {
    CurrentThreadId = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingError(
      "%S(%d) Stale registrations detected (likely from DestroyFrame event). State=%d. Auto-cleaning and proceeding to pr"
      "event user-visible failure. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::ShowPicker",
      575,
      *((_DWORD *)this + 173),
      CurrentThreadId);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SSSRF>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SSSRF>::GetImpl'::`2'::impl) )
    {
      CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch(this);
    }
    else
    {
      CSharePickerExperienceManager::Cleanup(this);
    }
  }
  if ( *((_DWORD *)this + 106) )
  {
    v4 = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingError(
      "%S(%d) View state is not NotReady (state=%d). ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::ShowPicker",
      598,
      *((_DWORD *)this + 106),
      v4);
    return 2147947423LL;
  }
  v6 = *((_QWORD *)this + 11);
  v7 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v6 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  v8 = v7(v6, &IID_IImmersiveWindowMessageService, &GUID_fc62ce95_8396_401a_b74f_88df0d75e112, (char *)this + 64);
  if ( v8 >= 0 )
  {
    v8 = SmartCookie::Register<IImmersiveWindowMessageService,long (IImmersiveWindowMessageService::*)(unsigned int,IImmersiveWindowMessageNotification *,unsigned long *),long (IImmersiveWindowMessageService::*)(unsigned long),int,CSharePickerExperienceManager *>(
           (__int64)v2,
           *((_QWORD *)this + 8),
           v9);
    if ( v8 < 0 )
    {
      v10 = 609LL;
      goto LABEL_10;
    }
    v11 = *((_QWORD *)this + 11);
    v12 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v11 + 24LL);
    v13 = (__int64 *)((char *)this + 72);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 9);
    v8 = v12(
           v11,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           (char *)this + 72);
    if ( v8 < 0 )
    {
      v10 = 610LL;
      goto LABEL_10;
    }
    v8 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CSharePickerExperienceManager *>(
           (__int64)this + 128,
           *v13,
           v14,
           v15,
           (unsigned __int64)this);
    if ( v8 < 0 )
    {
      v10 = 615LL;
      goto LABEL_10;
    }
    while ( (GetWindowLongW(*((HWND *)this + 12), -20) & 0x40000) == 0 )
    {
      Window = GetWindow(*((HWND *)this + 12), 4u);
      if ( !Window )
      {
        break;
      }
      *((_QWORD *)this + 12) = Window;
    }
    v17 = *v13;
    v18 = *(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v17 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 10);
    v18(v17, *((_QWORD *)this + 12), (char *)this + 80);
    v19 = (HWND)*((_QWORD *)this + 12);
    if ( v19 == GetShellWindow() )
    {
      v42 = 0LL;
      v20 = MonitorFromPoint(0LL, 1u);
      v22 = -1LL;
      if ( v20 == (HMONITOR)-1LL )
      {
        v23 = 629LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v23,
                 (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v21);
      }
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      if ( !GetMonitorInfoW(v20, &mi) )
      {
        v23 = 631LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v23,
                 (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v21);
      }
      top = mi.rcWork.top;
      right = mi.rcWork.right;
      bottom = mi.rcWork.bottom;
      v27 = (int *)((char *)this + 104);
      *((_DWORD *)this + 26) = mi.rcWork.left;
      *((_DWORD *)this + 27) = top;
      *((_DWORD *)this + 28) = right;
      *((_DWORD *)this + 29) = bottom;
    }
    else
    {
      v27 = (int *)((char *)this + 104);
      if ( !GetWindowRect(v19, (LPRECT)((char *)this + 104)) )
      {
        v23 = 636LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v23,
                 (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v21);
      }
      v20 = MonitorFromRect((LPCRECT)((char *)this + 104), 2u);
      v22 = -1LL;
      if ( v20 == (HMONITOR)-1LL )
      {
        v23 = 638LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v23,
                 (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v21);
      }
    }
    v43[0] = 0LL;
    DpiForMonitor = GetDpiForMonitor((__int64)v20, 0LL, (__int64)v43, (__int64)v43 + 4);
    v30 = DpiForMonitor;
    if ( DpiForMonitor < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        643LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)DpiForMonitor);
      return v30;
    }
    Geometry::CRect::MulDiv((int *)&pguid, v27, v29, v43[0]);
    *(_OWORD *)&v43[1] = 0LL;
    v44 = 0LL;
    v45 = 15LL;
    LOBYTE(v43[1]) = 0;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SPCVND_CF>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SPCVND_CF>::GetImpl'::`2'::impl);
    v32 = (char *)this + 616;
    if ( IsEnabled )
    {
      if ( *((_QWORD *)this + 80) > 0xFuLL )
      {
        v32 = *(const char **)v32;
      }
      v33 = TraceLoggingCorrelationVector::Set(v32);
      v42 = v33;
      if ( v33 )
      {
        TraceLoggingCorrelationVector::Increment(v33, Src);
        do
        {
          ++v22;
        }
        while ( Src[v22] );
      }
      else
      {
        pguid = 0LL;
        v34 = CoCreateGuid(&pguid);
        v8 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            663LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            (const char *)(unsigned int)v34);
          std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>((void **)&v42);
          goto LABEL_63;
        }
        v49[130] = -127;
        *(GUID *)&v48.Reserved.Reserved1 = pguid;
        TraceLoggingCorrelationVector::CreateCvFromGuid<16>((__int64)v49, (__int128 *)&v48);
        TraceLoggingCorrelationVector::ToStringImpl(
          (TraceLoggingCorrelationVector *)v49,
          _InterlockedExchangeAdd64(&v50, 0LL),
          Src);
        do
        {
          ++v22;
        }
        while ( Src[v22] );
      }
      if ( v22 > v45 )
      {
        std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(
          (__int64)&v43[1],
          v22,
          v35,
          Src);
      }
      else
      {
        v36 = &v43[1];
        if ( v45 > 0xF )
        {
          v36 = (_QWORD *)v43[1];
        }
        v44 = v22;
        memmove_0(v36, Src, v22);
        *((_BYTE *)v36 + v22) = 0;
      }
      std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>((void **)&v42);
    }
    else
    {
      if ( *((_QWORD *)this + 80) > 0xFuLL )
      {
        v32 = *(const char **)v32;
      }
      v37 = IncrementCorrelationVector((TraceLoggingCorrelationVector *)&mi, v32);
      std::string::operator=(&v43[1], (__int64)v37);
      std::string::_Tidy_deallocate((__int64)&mi);
    }
    memset(&mi, 0, 24);
    v38 = &v43[1];
    if ( v45 > 0xF )
    {
      v38 = (_QWORD *)v43[1];
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
      (wchar_t **)&mi,
      L"%s %lf %lf %hs %d",
      L"Windows.Internal.ShellExperience.SharePicker",
      *((float *)this + 205),
      *((float *)this + 206),
      v38,
      *((unsigned __int8 *)this + 120));
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>((volatile signed __int32 **)&v42);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v42) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                    (volatile signed __int32 **)&v42,
                    (__int64 *)&v48)
               + 282) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>((volatile signed __int32 **)&v48);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v42);
    v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, (const WCHAR **)&mi);
    v40 = CSingleViewShellExperience::SetArgs((HSTRING *)this + 48, (HSTRING)v39[1].Reserved.Reserved1);
    v8 = v40;
    if ( v40 >= 0 )
    {
      v40 = CSingleViewShellExperience::Show(
              (__int64)this + 384,
              (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
      v8 = v40;
      if ( v40 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&mi);
        v8 = 0;
        goto LABEL_63;
      }
      v41 = 686LL;
    }
    else
    {
      v41 = 685LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v41,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v40);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&mi);
LABEL_63:
    std::string::_Tidy_deallocate((__int64)&v43[1]);
    return (unsigned int)v8;
  }
  v10 = 602LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
