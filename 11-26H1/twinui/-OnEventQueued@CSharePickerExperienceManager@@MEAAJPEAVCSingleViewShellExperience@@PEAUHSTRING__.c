/*
 * XREFs of ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801F6200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18007277C (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800FBF9C (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D7D20 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x1801E3178 (--$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ??$GetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUSize@63@@Z1@Z @ 0x1801F135C (--$GetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEA.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x1801F2370 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip.c)
 *     ??0?$test_data_control@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1801F2AA8 (--0-$test_data_control@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@IEAA@.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801F3174 (--1-$test_data_control@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801F31E4 (--1-$test_watcher@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ?ResizeWindow@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z @ 0x1801F843C (-ResizeWindow@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z.c)
 *     ?ResizeWindowWithScaling@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z @ 0x1801F8770 (-ResizeWindowWithScaling@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FA834 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1801FBAEC (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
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
  unsigned int v10; // r8d
  int v11; // ebx
  unsigned int v12; // r8d
  __int64 v13; // rdx
  HSTRING_HEADER *v15; // rax
  HSTRING v16; // r8
  unsigned int v17; // r8d
  HWND LastActivePopup; // rax
  HSTRING_HEADER *v19; // rax
  HSTRING v20; // r8
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  HSTRING_HEADER *v23; // rax
  __int64 v24; // r8
  int v25; // eax
  HSTRING v26; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v27; // rdx
  HWND v28; // rbx
  const WCHAR *v29; // rax
  const char *v30; // r9
  HSTRING_HEADER *v31; // rax
  HSTRING v32; // r8
  unsigned int v33; // r8d
  HSTRING_HEADER *v34; // rax
  __int64 v35; // r8
  int v36; // eax
  HSTRING v37; // r8
  PCWSTR StringRawBuffer; // rax
  HSTRING_HEADER *v39; // rax
  HSTRING v40; // r8
  unsigned int v41; // r8d
  CSharePickerExperienceManager *v42; // rdi
  HSTRING_HEADER *v43; // rax
  HSTRING v44; // r8
  unsigned int v45; // r8d
  HSTRING_HEADER *v46; // rax
  HSTRING v47; // r8
  unsigned int v48; // r8d
  HSTRING_HEADER *v49; // rax
  __int64 v50; // r8
  int v51; // eax
  __int64 v52; // rdx
  unsigned int v53; // r8d
  HSTRING_HEADER *v54; // rax
  __int64 v55; // r8
  _BYTE *v56; // [rsp+20h] [rbp-59h] BYREF
  HSTRING string; // [rsp+28h] [rbp-51h] BYREF
  _BYTE v58[56]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v59; // [rsp+68h] [rbp-11h] BYREF
  HSTRING_HEADER v60; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v60,
         (const WCHAR **)off_18040AFB8,
         (unsigned int)a3);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, (HSTRING)v8[1].Reserved.Reserved1, v9) )
  {
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_18040AFA8, v10);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v15[1].Reserved.Reserved1,
                          v16) )
    {
      LastActivePopup = GetLastActivePopup(this[5]);
      SetForegroundWindow(LastActivePopup);
      goto LABEL_22;
    }
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_18040AFA0, v17);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v19[1].Reserved.Reserved1,
                         v20) )
    {
      v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_18040AF90, v21);
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           a3,
                           (HSTRING)v31[1].Reserved.Reserved1,
                           v32) )
        goto LABEL_22;
      string = 0LL;
      v56 = a4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v56);
      WindowsDeleteString(string);
      string = 0LL;
      v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_18040AF88, v33);
      v36 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v56,
              (HSTRING)v34[1].Reserved.Reserved1,
              v35,
              &string);
      v11 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3BF,
          (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
        goto LABEL_11;
      }
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           0LL,
                           v37) )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        this[5] = (HWND)(int)_o__wtoi(StringRawBuffer);
      }
    }
    else
    {
      string = 0LL;
      v56 = a4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v56);
      WindowsDeleteString(string);
      string = 0LL;
      v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_18040AF98, v22);
      v25 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v56,
              (HSTRING)v23[1].Reserved.Reserved1,
              v24,
              &string);
      v11 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3B4,
          (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
LABEL_11:
        WindowsDeleteString(string);
        return (unsigned int)v11;
      }
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           0LL,
                           v26) )
      {
        v28 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v27);
        v29 = WindowsGetStringRawBuffer(string, 0LL);
        if ( !SetWindowTextW(v28, v29) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x3B8,
            (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            v30);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
    WindowsDeleteString(string);
    goto LABEL_22;
  }
  v11 = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)(this - 7));
  if ( v11 < 0 )
  {
    v13 = 938LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
LABEL_22:
  v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_18040AFB0, v12);
  v42 = (CSharePickerExperienceManager *)(this - 7);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v39[1].Reserved.Reserved1,
                        v40) )
  {
    v11 = CSharePickerExperienceManager::TryDismissShareExperience(v42);
    if ( v11 < 0 )
    {
      v13 = 968LL;
      goto LABEL_4;
    }
  }
  v43 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_18040AF80, v41);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v43[1].Reserved.Reserved1,
                        v44) )
  {
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>>((struct wil::details::IFailureCallback *)v58);
    if ( (unsigned __int8)tip2::details::shared_data<1,0,0>::is_running(v59 + 8) )
    {
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(
        (__int64 *)&v56,
        &v59);
      v56[272] = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>((void **)&v56);
    }
    string = 0LL;
    v56 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v56);
    v54 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_18040AF78, v53);
    v51 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Size>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v56,
            (HSTRING)v54[1].Reserved.Reserved1,
            v55,
            &string);
    v11 = v51;
    if ( v51 < 0 )
    {
      v52 = 980LL;
      goto LABEL_40;
    }
    v51 = CSharePickerExperienceManager::ResizeWindow(v42, string);
    v11 = v51;
    if ( v51 < 0 )
    {
      v52 = 981LL;
      goto LABEL_40;
    }
LABEL_41:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
    tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>((__int64)v58);
    return 0LL;
  }
  v46 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_18040AF70, v45);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v46[1].Reserved.Reserved1,
                        v47) )
  {
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>>((struct wil::details::IFailureCallback *)v58);
    if ( (unsigned __int8)tip2::details::shared_data<1,0,0>::is_running(v59 + 8) )
    {
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(
        (__int64 *)&v56,
        &v59);
      v56[272] = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>((void **)&v56);
    }
    string = 0LL;
    v56 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v56);
    v49 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_18040AF78, v48);
    v51 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Size>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v56,
            (HSTRING)v49[1].Reserved.Reserved1,
            v50,
            &string);
    v11 = v51;
    if ( v51 < 0 )
    {
      v52 = 992LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v52,
        (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v51);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
      tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>((__int64)v58);
      return (unsigned int)v11;
    }
    v51 = CSharePickerExperienceManager::ResizeWindowWithScaling(v42, string);
    v11 = v51;
    if ( v51 < 0 )
    {
      v52 = 993LL;
      goto LABEL_40;
    }
    goto LABEL_41;
  }
  return 0LL;
}
