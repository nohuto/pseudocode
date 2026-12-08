/*
 * XREFs of ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$create_task@X@Concurrency@@YA?AV?$task@X@0@AEBV10@@Z
 *     ??$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ
 *     ?cancel@cancellation_token_source@Concurrency@@QEBAXXZ
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?destroy@?$__func@V_lambda_4c276c4b99c48eaf33935b610f47434b_@@$$A6AJK@Z@__function@wistd@@UEAAXXZ
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?GetIsAppInstalling@CPenWorkspaceExperienceManager@@AEAAJPEBGAEA_N@Z
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z
 *     ?GetViewWindow@CPenWorkspaceExperienceManager@@AEAAJPEAPEAUHWND__@@@Z
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_4ad9b64675b680e7ce0c253ed5e31955_::_lambda_4ad9b64675b680e7ce0c253ed5e31955_
 *     Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall CPenWorkspaceExperienceManager::OnEventQueued(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  const struct _tlgProvider_t *v7; // rsi
  __int64 v8; // r9
  unsigned int ViewWindow; // esi
  HSTRING_HEADER *v10; // rax
  HSTRING v11; // r8
  HSTRING_HEADER *v12; // rax
  __int64 v13; // r8
  HSTRING v14; // r8
  const WCHAR *StringRawBuffer; // rax
  HSTRING_HEADER *v16; // rax
  HSTRING v17; // r8
  HSTRING_HEADER *v18; // rax
  HSTRING v19; // r8
  HSTRING_HEADER *v20; // rax
  HSTRING v21; // r8
  HSTRING_HEADER *v22; // rax
  __int64 v23; // r8
  int v24; // eax
  int v25; // ebx
  HSTRING_HEADER *v27; // rax
  HSTRING v28; // r8
  int v29; // edx
  HSTRING_HEADER *v30; // rax
  HSTRING v31; // r8
  HSTRING_HEADER *v32; // rax
  HSTRING v33; // r8
  __int64 v34; // rdx
  HSTRING_HEADER *v35; // rax
  HSTRING v36; // r8
  HSTRING_HEADER *v37; // rax
  HSTRING v38; // r8
  HSTRING_HEADER *v39; // rax
  HSTRING v40; // r8
  HSTRING_HEADER *v41; // rax
  HSTRING v42; // r8
  __int64 v43; // rdx
  __int64 v44; // r8
  HSTRING_HEADER *v45; // rax
  HSTRING v46; // r8
  __int64 v47; // rcx
  HSTRING_HEADER *v48; // rax
  HSTRING v49; // r8
  char *v50; // r14
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r9
  int LockAppHost; // eax
  __int64 v55; // rdx
  HSTRING v56; // rbx
  __int64 (__fastcall *v57)(HSTRING, GUID *, HSTRING *); // rdi
  HSTRING_HEADER *v58; // rax
  HSTRING v59; // r8
  HSTRING_HEADER *v60; // rax
  HSTRING v61; // r8
  int v62; // eax
  int v63; // eax
  __int64 v64; // rdx
  HSTRING_HEADER *v65; // rax
  HSTRING v66; // r8
  int v67; // eax
  HSTRING_HEADER *v68; // rax
  HSTRING v69; // r8
  HSTRING_HEADER *v70; // rax
  __int64 v71; // r8
  int v72; // eax
  const unsigned __int16 *v73; // rax
  int v74; // eax
  int v75; // eax
  __int64 *p_string; // rcx
  HSTRING_HEADER *v77; // rax
  HSTRING v78; // r8
  __int64 v79; // r8
  HSTRING_HEADER *v80; // rax
  HSTRING v81; // r8
  HSTRING_HEADER *v82; // rax
  HSTRING v83; // r8
  __int64 v84; // r8
  HSTRING_HEADER *v85; // rax
  HSTRING v86; // r8
  HSTRING_HEADER *v87; // rax
  HSTRING v88; // r8
  HSTRING_HEADER *v89; // rax
  HSTRING v90; // r8
  unsigned __int16 *v91; // r14
  HSTRING_HEADER *v92; // rax
  HSTRING v93; // r8
  wchar_t *v94; // r15
  CPenWorkspaceExperienceManager *v95; // rdi
  int IsAppInstalling; // eax
  __int64 *v97; // rax
  int v98; // eax
  _QWORD *v99; // rax
  Concurrency::details::_Task_impl_base **v100; // rbx
  _QWORD *v101; // rax
  HSTRING_HEADER *v102; // rax
  HSTRING v103; // r8
  unsigned __int16 *v104; // r14
  HSTRING_HEADER *v105; // rax
  HSTRING v106; // r8
  wchar_t *v107; // r15
  int v108; // eax
  int v109; // eax
  HSTRING_HEADER *v110; // rax
  __int64 (__fastcall ***v111)(_QWORD, GUID *, __int64 *); // r8
  int v112; // eax
  __int64 v113; // rdx
  struct Windows::Foundation::Collections::IPropertySet *v114; // rbx
  HSTRING_HEADER *v115; // rax
  bool v116; // [rsp+30h] [rbp-49h] BYREF
  HSTRING v117; // [rsp+38h] [rbp-41h] BYREF
  HSTRING string; // [rsp+40h] [rbp-39h] BYREF
  HSTRING_HEADER hWnd; // [rsp+48h] [rbp-31h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-11h] BYREF
  __int64 v121; // [rsp+80h] [rbp+7h]
  HSTRING_HEADER v122; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v7 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v7 > 5u )
  {
    hWnd.Reserved.Reserved1 = (PVOID)WindowsGetStringRawBuffer((HSTRING)a3, 0LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v7,
      byte_1804702E6,
      0LL,
      v8,
      (const WCHAR **)&hWnd);
  }
  ViewWindow = 0;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AF58);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v10[1].Reserved.Reserved1,
                        v11) )
  {
    v117 = (HSTRING)a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v117);
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18040AF60);
    ViewWindow = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
                   (Windows::Internal::ShellHelpers::PropertySetHelper *)&v117,
                   (HSTRING)v12[1].Reserved.Reserved1,
                   v13,
                   &string);
    if ( (ViewWindow & 0x80000000) == 0
      && (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)string,
                         0LL,
                         v14) )
    {
      hWnd.Reserved.Reserved1 = 0LL;
      ViewWindow = CPenWorkspaceExperienceManager::GetViewWindow(
                     (CPenWorkspaceExperienceManager *)((char *)this - 104),
                     (HWND *)&hWnd);
      if ( (ViewWindow & 0x80000000) == 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        SetWindowTextW((HWND)hWnd.Reserved.Reserved1, StringRawBuffer);
      }
    }
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_113;
  }
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AF50);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a3,
                       (HSTRING)v16[1].Reserved.Reserved1,
                       v17) )
  {
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AEC8);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v18[1].Reserved.Reserved1,
                          v19) )
    {
      CPenWorkspaceExperienceManager::DestroyExperienceView((CPenWorkspaceExperienceManager *)((char *)this - 104));
      return ViewWindow;
    }
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AED0);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v20[1].Reserved.Reserved1,
                          v21) )
    {
      v117 = (HSTRING)a4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v117);
      LODWORD(string) = -1;
      v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AED8);
      ViewWindow = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
                     (Windows::Internal::ShellHelpers::PropertySetHelper *)&v117,
                     (HSTRING)v22[1].Reserved.Reserved1,
                     v23,
                     &string);
      if ( (ViewWindow & 0x80000000) == 0 && (int)string >= 0 )
      {
        if ( *((_QWORD *)this + 8) )
        {
          v24 = CSingleViewShellExperience::SetWindowBand((__int64)this + 40);
          v25 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1160LL,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
              (const char *)(unsigned int)v24);
LABEL_19:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v117);
            return (unsigned int)v25;
          }
        }
      }
LABEL_113:
      p_string = (__int64 *)&v117;
LABEL_114:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_string);
      return ViewWindow;
    }
    v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AF10);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v27[1].Reserved.Reserved1,
                          v28) )
    {
      v29 = 0;
LABEL_26:
      CPenWorkspaceExperienceManager::SetBorderAccent((CPenWorkspaceExperienceManager *)((char *)this - 104), v29);
      return ViewWindow;
    }
    v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AF18);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v30[1].Reserved.Reserved1,
                          v31) )
    {
      v29 = 1;
      goto LABEL_26;
    }
    v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AEE0);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v32[1].Reserved.Reserved1,
                          v33) )
    {
      v25 = CPenWorkspaceExperienceManager::ShowRemember((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v25 >= 0 )
      {
        return (unsigned int)v25;
      }
      v34 = 1174LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v34,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v25);
      return (unsigned int)v25;
    }
    v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AEE8);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v35[1].Reserved.Reserved1,
                          v36) )
    {
      v25 = CPenWorkspaceExperienceManager::HideRemember((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v25 >= 0 )
      {
        return (unsigned int)v25;
      }
      v34 = 1178LL;
      goto LABEL_30;
    }
    v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AEF0);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v37[1].Reserved.Reserved1,
                          v38) )
    {
      v25 = CPenWorkspaceExperienceManager::SizeWindowForHome((POINT *)this - 13);
      if ( v25 >= 0 )
      {
        return (unsigned int)v25;
      }
      v34 = 1182LL;
      goto LABEL_30;
    }
    v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AEF8);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v39[1].Reserved.Reserved1,
                          v40) )
    {
      v25 = CPenWorkspaceExperienceManager::ShowExperienceView((Concurrency::details::_CancellationTokenState **)this - 13);
      if ( v25 >= 0 )
      {
        return ViewWindow;
      }
      v34 = 1187LL;
      goto LABEL_30;
    }
    v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AE88);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v41[1].Reserved.Reserved1,
                          v42) )
    {
      v25 = CPenWorkspaceExperienceManager::CloseUI(
              (Concurrency::details::_CancellationTokenState **)this - 13,
              v43,
              v44);
      if ( v25 >= 0 )
      {
        return (unsigned int)v25;
      }
      v34 = 1191LL;
      goto LABEL_30;
    }
    v45 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AE90);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v45[1].Reserved.Reserved1,
                          v46) )
    {
      v47 = *((_QWORD *)this + 51);
      if ( v47 )
      {
        return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v47 + 72LL))(v47);
      }
      v25 = -2147418113;
      v34 = 1195LL;
      goto LABEL_30;
    }
    v48 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AE98);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v48[1].Reserved.Reserved1,
                          v49) )
    {
      v50 = (char *)this - 104;
      if ( !*((_BYTE *)this + 344) )
      {
        return ViewWindow;
      }
      v117 = 0LL;
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v117);
      LockAppHost = GetLockAppHost((struct ILockAppHost **)&v117, v51, v52, v53);
      v25 = LockAppHost;
      if ( LockAppHost >= 0 )
      {
        v56 = v117;
        v57 = **(__int64 (__fastcall ***)(HSTRING, GUID *, HSTRING *))v117;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        LockAppHost = v57(v56, &GUID_f2f2e6cf_4806_4728_954a_ef83a6301791, &string);
        v25 = LockAppHost;
        if ( LockAppHost >= 0 )
        {
          LockAppHost = (*(__int64 (__fastcall **)(HSTRING, char *))(*(_QWORD *)string + 32LL))(string, v50);
          v25 = LockAppHost;
          if ( LockAppHost >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v117);
            return ViewWindow;
          }
          v55 = 1207LL;
        }
        else
        {
          v55 = 1206LL;
        }
      }
      else
      {
        v55 = 1205LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v55,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)LockAppHost);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v117);
      return (unsigned int)v25;
    }
    v58 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AEA0);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v58[1].Reserved.Reserved1,
                          v59) )
    {
      v25 = CPenWorkspaceExperienceManager::BringToForeground((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v25 >= 0 )
      {
        return ViewWindow;
      }
      v34 = 1212LL;
      goto LABEL_30;
    }
    v60 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AE60);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v60[1].Reserved.Reserved1,
                          v61) )
    {
      v62 = CPenWorkspaceExperienceManager::LaunchCustomSketchApp((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v62 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1216LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v62);
      }
      v63 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 104), 1);
      if ( v63 >= 0 )
      {
        return ViewWindow;
      }
      v64 = 1217LL;
      goto LABEL_70;
    }
    v65 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AEA8);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v65[1].Reserved.Reserved1,
                          v66) )
    {
      v67 = CPenWorkspaceExperienceManager::LaunchInkGrabApp((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v67 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1221LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v67);
      }
      v63 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 104), 1);
      if ( v63 >= 0 )
      {
        return ViewWindow;
      }
      v64 = 1222LL;
LABEL_70:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v64,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v63);
      return ViewWindow;
    }
    v68 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AEB0);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v68[1].Reserved.Reserved1,
                          v69) )
    {
      string = (HSTRING)a4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&string);
      WindowsDeleteString(0LL);
      v117 = 0LL;
      v70 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AEB8);
      v72 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&string,
              (HSTRING)v70[1].Reserved.Reserved1,
              v71,
              &v117);
      if ( v72 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1228LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v72);
      }
      v73 = WindowsGetStringRawBuffer(v117, 0LL);
      v74 = CPenWorkspaceExperienceManager::LaunchScreenSketchApp(
              (CPenWorkspaceExperienceManager *)((char *)this - 104),
              v73);
      if ( v74 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1229LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v74);
      }
      v75 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 104), 1);
      if ( v75 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1230LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v75);
      }
      WindowsDeleteString(v117);
      v117 = 0LL;
      p_string = (__int64 *)&string;
      goto LABEL_114;
    }
    v77 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AE70);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v77[1].Reserved.Reserved1,
                         v78) )
    {
      v80 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v122, (const WCHAR **)off_18040AE80);
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           a3,
                           (HSTRING)v80[1].Reserved.Reserved1,
                           v81) )
      {
        v82 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_18040AE78);
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             a3,
                             (HSTRING)v82[1].Reserved.Reserved1,
                             v83) )
        {
          v85 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v122, (const WCHAR **)off_18040AE50);
          if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                               a3,
                               (HSTRING)v85[1].Reserved.Reserved1,
                               v86) )
          {
            v87 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)off_18040AE58);
            if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                  a3,
                                  (HSTRING)v87[1].Reserved.Reserved1,
                                  v88) )
            {
              Concurrency::cancellation_token_source::cancel((Concurrency::details::_CancellationTokenState **)this + 70);
            }
            return ViewWindow;
          }
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
          1u,
          v84);
        v89 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_18040AE50);
        v91 = L"9n318r854rhh";
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             a3,
                             (HSTRING)v89[1].Reserved.Reserved1,
                             v90) )
        {
          v91 = L"9MSPC6MP8FM4";
        }
        v92 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_18040AE50);
        v94 = L"JournalInstallStatusChanged";
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             a3,
                             (HSTRING)v92[1].Reserved.Reserved1,
                             v93) )
        {
          v94 = L"WhiteboardInstallStatusChanged";
        }
        string = (HSTRING)v94;
        v116 = 0;
        v95 = (CPenWorkspaceExperienceManager *)((char *)this - 104);
        IsAppInstalling = CPenWorkspaceExperienceManager::GetIsAppInstalling(v95, v91, &v116);
        if ( IsAppInstalling < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1265LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
            (const char *)(unsigned int)IsAppInstalling);
        }
        if ( v116 )
        {
          return 0LL;
        }
        v117 = 0LL;
        hWnd.Reserved.Reserved1 = &v117;
        v97 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&hWnd);
        v98 = Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)v95, v97);
        v25 = v98;
        if ( v98 >= 0 )
        {
          v99 = CPenWorkspaceExperienceManager::InstallApp(v95, &v122, (__int64)v91, (__int64)v94);
          v100 = (Concurrency::details::_Task_impl_base **)Concurrency::create_task<void>(
                                                             &hWnd.Reserved.Reserved2[16],
                                                             v99);
          v101 = lambda_4ad9b64675b680e7ce0c253ed5e31955_::_lambda_4ad9b64675b680e7ce0c253ed5e31955_(
                   &hstringHeader,
                   (__int64)v95,
                   (__int64 *)&v117,
                   &string);
          Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___(v100, (__int64)&hWnd, v101);
          std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&hWnd);
          wistd::__function::__func<_lambda_4c276c4b99c48eaf33935b610f47434b_,long (unsigned long)>::destroy((__int64)&hstringHeader);
          std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((HSTRING_HEADER *)&hWnd.Reserved.Reserved2[16]);
          std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&v122);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v117);
          return ViewWindow;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1272LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v98);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v117);
        return (unsigned int)v25;
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
      1u,
      v79);
    v102 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AE80);
    v104 = L"9n318r854rhh";
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v102[1].Reserved.Reserved1,
                         v103) )
    {
      v104 = L"9MSPC6MP8FM4";
    }
    v105 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AE80);
    v107 = L"JournalInstallStatusChanged";
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v105[1].Reserved.Reserved1,
                         v106) )
    {
      v107 = L"WhiteboardInstallStatusChanged";
    }
    hWnd.Reserved.Reserved1 = v107;
    v117 = 0LL;
    v121 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v108 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
             v121,
             (__int64 *)&v117);
    v25 = v108;
    if ( v108 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1240LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v108);
      goto LABEL_19;
    }
    string = v117;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&string);
    v116 = 0;
    v109 = CPenWorkspaceExperienceManager::GetIsAppInstalling(
             (CPenWorkspaceExperienceManager *)((char *)this - 104),
             v104,
             &v116);
    if ( v109 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1244LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v109);
    }
    v110 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AE68);
    if ( v116 )
    {
      v112 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
               (Windows::Internal::ShellHelpers::PropertySetHelper *)&string,
               (HSTRING)v110[1].Reserved.Reserved1,
               v111,
               1u);
      v25 = v112;
      if ( v112 < 0 )
      {
        v113 = 1247LL;
        goto LABEL_111;
      }
    }
    else
    {
      v112 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
               (Windows::Internal::ShellHelpers::PropertySetHelper *)&string,
               (HSTRING)v110[1].Reserved.Reserved1,
               v111,
               2u);
      v25 = v112;
      if ( v112 < 0 )
      {
        v113 = 1251LL;
        goto LABEL_111;
      }
    }
    v114 = (struct Windows::Foundation::Collections::IPropertySet *)v117;
    v115 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&hWnd);
    v112 = CSingleViewShellExperience::Reactivate(
             (CPenWorkspaceExperienceManager *)((char *)this + 40),
             (HSTRING)v115[1].Reserved.Reserved1,
             v114,
             0LL);
    v25 = v112;
    if ( v112 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      goto LABEL_113;
    }
    v113 = 1254LL;
LABEL_111:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v113,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v112);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    goto LABEL_19;
  }
  CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 104), 0);
  return ViewWindow;
}
