/*
 * XREFs of ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z
 *     ??$GetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUSize@63@@Z1@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0?$test_data_control@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?ResizeWindow@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z
 *     ?ResizeWindowWithScaling@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CSharePickerExperienceManager::OnEventQueued(
        HWND *this,
        int (__fastcall ****a2)(ExperienceManagerUtils *, GUID *, __int64 *),
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HSTRING_HEADER *v8; // rax
  HSTRING v9; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v10; // rdx
  int v11; // ebx
  __int64 v12; // rdx
  HSTRING_HEADER *v14; // rax
  HSTRING v15; // r8
  HWND LastActivePopup; // rax
  HSTRING_HEADER *v17; // rax
  HSTRING v18; // r8
  HSTRING_HEADER *v19; // rax
  __int64 v20; // r8
  int v21; // eax
  HSTRING v22; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v23; // rdx
  HWND v24; // rbx
  const WCHAR *v25; // rax
  const char *v26; // r9
  HSTRING_HEADER *v27; // rax
  HSTRING v28; // r8
  HSTRING_HEADER *v29; // rax
  __int64 v30; // r8
  int v31; // eax
  HSTRING v32; // r8
  PCWSTR StringRawBuffer; // rax
  HSTRING_HEADER *v34; // rax
  HSTRING v35; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v36; // rdx
  CSharePickerExperienceManager *v37; // rdi
  HSTRING_HEADER *v38; // rax
  HSTRING v39; // r8
  HSTRING_HEADER *v40; // rax
  HSTRING v41; // r8
  HSTRING_HEADER *v42; // rax
  __int64 v43; // r8
  int v44; // eax
  __int64 v45; // rdx
  HSTRING_HEADER *v46; // rax
  __int64 v47; // r8
  volatile signed __int32 *v48; // [rsp+20h] [rbp-59h] BYREF
  HSTRING string; // [rsp+28h] [rbp-51h] BYREF
  _BYTE v50[56]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v51; // [rsp+68h] [rbp-11h] BYREF
  HSTRING_HEADER v52; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_18040AFB8);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, (HSTRING)v8[1].Reserved.Reserved1, v9) )
  {
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_18040AFA8);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v14[1].Reserved.Reserved1,
                          v15) )
    {
      LastActivePopup = GetLastActivePopup(this[5]);
      SetForegroundWindow(LastActivePopup);
      goto LABEL_22;
    }
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_18040AFA0);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v17[1].Reserved.Reserved1,
                         v18) )
    {
      v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_18040AF90);
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           a3,
                           (HSTRING)v27[1].Reserved.Reserved1,
                           v28) )
      {
        goto LABEL_22;
      }
      string = 0LL;
      v48 = (volatile signed __int32 *)a4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v48);
      WindowsDeleteString(string);
      string = 0LL;
      v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_18040AF88);
      v31 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
              (HSTRING)v29[1].Reserved.Reserved1,
              v30,
              &string);
      v11 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          959LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
        goto LABEL_11;
      }
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           0LL,
                           v32) )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        this[5] = (HWND)(int)_o__wtoi((__int64)StringRawBuffer);
      }
    }
    else
    {
      string = 0LL;
      v48 = (volatile signed __int32 *)a4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v48);
      WindowsDeleteString(string);
      string = 0LL;
      v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_18040AF98);
      v21 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
              (HSTRING)v19[1].Reserved.Reserved1,
              v20,
              &string);
      v11 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          948LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
LABEL_11:
        WindowsDeleteString(string);
        return (unsigned int)v11;
      }
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           0LL,
                           v22) )
      {
        v24 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v23);
        v25 = WindowsGetStringRawBuffer(string, 0LL);
        if ( !SetWindowTextW(v24, v25) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x3B8,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            v26);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    WindowsDeleteString(string);
    goto LABEL_22;
  }
  v11 = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)(this - 7), v10);
  if ( v11 < 0 )
  {
    v12 = 938LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
LABEL_22:
  v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_18040AFB0);
  v37 = (CSharePickerExperienceManager *)(this - 7);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v34[1].Reserved.Reserved1,
                        v35) )
  {
    v11 = CSharePickerExperienceManager::TryDismissShareExperience(v37, v36);
    if ( v11 < 0 )
    {
      v12 = 968LL;
      goto LABEL_4;
    }
  }
  v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_18040AF80);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v38[1].Reserved.Reserved1,
                        v39) )
  {
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>>((struct wil::details::IFailureCallback *)v50);
    if ( tip2::details::shared_data<1,0,0>::is_running(v51 + 8) )
    {
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(
        (__int64 *)&v48,
        &v51);
      *((_BYTE *)v48 + 272) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(&v48);
    }
    string = 0LL;
    v48 = (volatile signed __int32 *)a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v48);
    v46 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_18040AF78);
    v44 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Size>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
            (HSTRING)v46[1].Reserved.Reserved1,
            v47,
            &string);
    v11 = v44;
    if ( v44 < 0 )
    {
      v45 = 980LL;
      goto LABEL_40;
    }
    v44 = CSharePickerExperienceManager::ResizeWindow((__int64)v37, (__int64)string);
    v11 = v44;
    if ( v44 < 0 )
    {
      v45 = 981LL;
      goto LABEL_40;
    }
LABEL_41:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>((__int64)v50);
    return 0LL;
  }
  v40 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_18040AF70);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v40[1].Reserved.Reserved1,
                        v41) )
  {
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>>((struct wil::details::IFailureCallback *)v50);
    if ( tip2::details::shared_data<1,0,0>::is_running(v51 + 8) )
    {
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(
        (__int64 *)&v48,
        &v51);
      *((_BYTE *)v48 + 272) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(&v48);
    }
    string = 0LL;
    v48 = (volatile signed __int32 *)a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v48);
    v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_18040AF78);
    v44 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Size>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
            (HSTRING)v42[1].Reserved.Reserved1,
            v43,
            &string);
    v11 = v44;
    if ( v44 < 0 )
    {
      v45 = 992LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v45,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v44);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>((__int64)v50);
      return (unsigned int)v11;
    }
    v44 = CSharePickerExperienceManager::ResizeWindowWithScaling((__int64)v37, (volatile signed __int32 *)string);
    v11 = v44;
    if ( v44 < 0 )
    {
      v45 = 993LL;
      goto LABEL_40;
    }
    goto LABEL_41;
  }
  return 0LL;
}
