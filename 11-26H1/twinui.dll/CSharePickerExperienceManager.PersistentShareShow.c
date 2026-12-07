/*
 * XREFs of ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z
 * Callees:
 *     ??$CoCreateInstance@VImmersiveShell@@UIServiceProvider@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@K@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@0@XZ
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@1@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?isDarkModeEnabled@CSharePickerExperienceManager@@AEAA_NXZ
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetupApplicationFrame@CSharePickerExperienceManager@@AEAAJXZ
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ
 *     ?UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     tip_details_GetKernelBaseModuleHandle
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CSharePickerExperienceManager::PersistentShareShow(
        CSharePickerExperienceManager *this,
        struct Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation *a2,
        HWND a3)
{
  HWND v6; // rdi
  HMONITOR v7; // rdi
  const char *v8; // r9
  __int64 v9; // rdx
  LONG top; // ecx
  LONG right; // edx
  LONG bottom; // r8d
  int *v14; // rbx
  int DpiForMonitor; // eax
  __int64 v16; // r8
  unsigned int v17; // edi
  __int64 v18; // rdx
  CSharePickerExperienceManager *v19; // rcx
  __int64 v20; // r8
  unsigned int v21; // r9d
  void (__fastcall *v22)(struct Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation *, __int64 *); // rbx
  __int64 v23; // rbx
  void (__fastcall *v24)(__int64, __int64 *); // rdi
  char v25; // bl
  int updated; // eax
  int started; // ebx
  __int64 v28; // rdx
  int v29; // eax
  HANDLE PropA; // rax
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, _QWORD, __int64 *); // rdi
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // r9
  HWND Ancestor; // r15
  LPVOID v37; // rbx
  __int64 (__fastcall *v38)(LPVOID, GUID *, GUID *, struct IPrivilegedForegroundOperations **); // rdi
  int v39; // eax
  LPVOID v40; // rbx
  __int64 (__fastcall *v41)(LPVOID, GUID *, GUID *, int *); // rdi
  int v42; // eax
  int v43; // eax
  __int64 v44; // rdx
  FARPROC v45; // rax
  HMODULE v46; // rax
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  int v49; // [rsp+20h] [rbp-A9h]
  volatile signed __int32 *v50; // [rsp+30h] [rbp-99h] BYREF
  __int64 v51; // [rsp+38h] [rbp-91h] BYREF
  __int64 v52; // [rsp+40h] [rbp-89h] BYREF
  struct IPrivilegedForegroundOperations *v53; // [rsp+48h] [rbp-81h] BYREF
  __int64 v54; // [rsp+50h] [rbp-79h] BYREF
  __int64 v55; // [rsp+58h] [rbp-71h] BYREF
  int v56[2]; // [rsp+60h] [rbp-69h] BYREF
  int v57; // [rsp+68h] [rbp-61h] BYREF
  LPVOID v58; // [rsp+70h] [rbp-59h] BYREF
  int v59; // [rsp+78h] [rbp-51h] BYREF
  __int64 v60; // [rsp+80h] [rbp-49h] BYREF
  int v61; // [rsp+88h] [rbp-41h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-39h] BYREF
  __int64 v63; // [rsp+A8h] [rbp-21h]
  tagMONITORINFO mi; // [rsp+B0h] [rbp-19h] BYREF
  __int128 v65; // [rsp+D8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v6 = (HWND)*((_QWORD *)this + 12);
  if ( v6 == GetShellWindow() )
  {
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v50);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v50) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                    &v50,
                    (__int64 *)&hstringHeader)
               + 274) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>((volatile signed __int32 **)&hstringHeader);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v50);
    v50 = 0LL;
    v7 = MonitorFromPoint(0LL, 1u);
    if ( v7 == (HMONITOR)-1LL )
    {
      v9 = 233LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
               v8);
    }
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( !GetMonitorInfoW(v7, &mi) )
    {
      v9 = 235LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
               v8);
    }
    top = mi.rcWork.top;
    right = mi.rcWork.right;
    bottom = mi.rcWork.bottom;
    v14 = (int *)((char *)this + 104);
    *((_DWORD *)this + 26) = mi.rcWork.left;
    *((_DWORD *)this + 27) = top;
    *((_DWORD *)this + 28) = right;
    *((_DWORD *)this + 29) = bottom;
  }
  else
  {
    v14 = (int *)((char *)this + 104);
    if ( !GetWindowRect(v6, (LPRECT)((char *)this + 104)) )
    {
      v9 = 240LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
               v8);
    }
    v7 = MonitorFromRect((LPCRECT)((char *)this + 104), 2u);
    if ( v7 == (HMONITOR)-1LL )
    {
      v9 = 242LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
               v8);
    }
  }
  v57 = 0;
  v59 = 0;
  DpiForMonitor = GetDpiForMonitor((__int64)v7, 0LL, (__int64)&v57, (__int64)&v59);
  v17 = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      247LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)DpiForMonitor);
    return v17;
  }
  Geometry::CRect::MulDiv((int *)&hstringHeader, v14, v16, v57);
  *((float *)this + 205) = (float)(*(_DWORD *)&hstringHeader.Reserved.Reserved2[8]
                                 - LODWORD(hstringHeader.Reserved.Reserved1));
  *((float *)this + 206) = (float)(*(_DWORD *)&hstringHeader.Reserved.Reserved2[12]
                                 - *(_DWORD *)&hstringHeader.Reserved.Reserved2[4]);
  v55 = 0LL;
  if ( a2 )
  {
    v22 = *(void (__fastcall **)(struct Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation *, __int64 *))(*(_QWORD *)a2 + 88LL);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v55);
    v22(a2, &v55);
  }
  v65 = 0LL;
  v54 = 0LL;
  *((_BYTE *)this + 817) = CSharePickerExperienceManager::isDarkModeEnabled(v19, v18, v20, v21);
  v23 = v55;
  if ( v55 )
  {
    v24 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v55 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
    v24(v23, &v54);
    LODWORD(v50) = 0;
    (*(void (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v55 + 48LL))(v55, &v50);
    *((_BYTE *)this + 817) = (_DWORD)v50 == 2;
  }
  *((_BYTE *)this + 816) = v54 == 0;
  tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v50);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v50) )
  {
    v25 = *((_BYTE *)this + 816);
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                  &v50,
                  (__int64 *)&hstringHeader)
             + 278) = v25 != 0;
    tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>((volatile signed __int32 **)&hstringHeader);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v50);
  if ( !*((_BYTE *)this + 816) )
  {
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v54 + 48LL))(v54, &v65);
  }
  updated = CSharePickerExperienceManager::SetupApplicationFrame(this);
  started = updated;
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 83) + 48LL))(
                *((_QWORD *)this + 83),
                1LL);
    started = updated;
    if ( updated < 0 )
    {
      v28 = 281LL;
      goto LABEL_28;
    }
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v65;
    updated = CSharePickerExperienceManager::UpdateFramePositionAndSize((__int64)this, (__int64)&hstringHeader);
    started = updated;
    if ( updated < 0 )
    {
      v28 = 282LL;
      goto LABEL_28;
    }
    v52 = 0LL;
    v63 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Shell.Popups.PopupClient",
      0x2Au,
      0x29u);
    v29 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics>>(
            v63,
            &v52);
    started = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        288LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v29);
LABEL_65:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      goto LABEL_66;
    }
    v51 = 0LL;
    PropA = GetPropA(a3, "AttachToDesktop");
    v31 = v52;
    v32 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v52 + 56LL);
    if ( PropA )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
      v33 = v32(v31, *((unsigned int *)this + 24), &v51);
      started = v33;
      if ( v33 < 0 )
      {
        v34 = 293LL;
LABEL_36:
        v35 = (unsigned int)v33;
        goto LABEL_37;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
      v33 = v32(v31, (unsigned int)a3, &v51);
      started = v33;
      if ( v33 < 0 )
      {
        v34 = 297LL;
        goto LABEL_36;
      }
    }
    v60 = 0LL;
    v61 = 0;
    started = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v51 + 72LL))(v51, &v60);
    if ( started < 0 )
    {
      tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v50);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v50) )
      {
        tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&v50);
        ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
        if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
          || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
              ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
              (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
        {
          ProcAddress(0LL);
        }
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v50);
      goto LABEL_64;
    }
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v50);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v50) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                    &v50,
                    (__int64 *)&hstringHeader)
               + 280) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>((volatile signed __int32 **)&hstringHeader);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v50);
    if ( HIDWORD(v60) )
    {
      Ancestor = GetAncestor((HWND)SHIDWORD(v60), 2u);
      wil::CoCreateInstance<ImmersiveShell,IServiceProvider,wil::err_exception_policy>(&v58);
      v53 = 0LL;
      v37 = v58;
      v38 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, struct IPrivilegedForegroundOperations **))(*(_QWORD *)v58 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
      v39 = v38(v37, &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6, &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6, &v53);
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          327LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v39,
          v49);
      }
      (*(void (__fastcall **)(struct IPrivilegedForegroundOperations *))(*(_QWORD *)v53 + 24LL))(v53);
      *(_QWORD *)v56 = 0LL;
      v40 = v58;
      v41 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, int *))(*(_QWORD *)v58 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v56);
      v42 = v41(v40, &GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c, &GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c, v56);
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          333LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v42,
          v49);
      }
      started = ShellExperienceHelpers::ModalWindowHelper::StartModal(
                  (__int64 *)this + 96,
                  *((HWND *)this + 85),
                  (__int64)Ancestor,
                  1,
                  *(__int64 *)v56,
                  v53);
      *((_QWORD *)this + 104) = Ancestor;
      if ( started < 0 )
      {
        tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v50);
        if ( tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v50) )
        {
          tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&v50);
          v45 = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
          if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
            || (v46 = tip_details_GetKernelBaseModuleHandle(),
                v45 = GetProcAddress(v46, "TestControlReporting"),
                (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)v45) != 0) )
          {
            v45(0LL);
          }
        }
        wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v50);
        NearbyShareUXTraceLogging::TraceLoggingError("Failed to execute start modal, returning hr: 0x%08X", started);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          358LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)started);
      }
      else
      {
        tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v50);
        if ( tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v50) )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                        &v50,
                        (__int64 *)&hstringHeader)
                   + 281) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>((volatile signed __int32 **)&hstringHeader);
        }
        wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v50);
        hstringHeader.Reserved.Reserved1 = this;
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = &v53;
        hstringHeader.Reserved.Reserved2[16] = 1;
        v43 = CSharePickerExperienceManager::ShowPicker(this);
        started = v43;
        if ( v43 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v56);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v58);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v55);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          367LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v43);
        ShellExperienceHelpers::ModalWindowHelper::StopModal((__int64 *)this + 96, v44, v53);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v56);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v53);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v58);
      goto LABEL_64;
    }
    started = -2147023728;
    v35 = 2147943568LL;
    v34 = 320LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)v35);
LABEL_64:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
    goto LABEL_65;
  }
  v28 = 280LL;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v28,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)updated);
LABEL_66:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(&v55);
  return (unsigned int)started;
}
