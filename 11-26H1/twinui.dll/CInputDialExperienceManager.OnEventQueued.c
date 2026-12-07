/*
 * XREFs of ?OnEventQueued@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CInputDialExperienceManager::OnEventQueued(
        CInputDialExperienceManager *this,
        int (__fastcall ****a2)(ExperienceManagerUtils *, GUID *, __int64 *),
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  int v8; // eax
  PCWSTR StringRawBuffer; // rax
  HSTRING_HEADER *v10; // rax
  HSTRING v11; // r8
  int v12; // edx
  HSTRING_HEADER *v13; // rax
  HSTRING v14; // r8
  HSTRING_HEADER *v15; // rax
  HSTRING v16; // r8
  HSTRING_HEADER *v17; // rax
  HSTRING v18; // r8
  HSTRING_HEADER *v19; // rax
  __int64 v20; // r8
  int v21; // eax
  char v22; // al
  HSTRING_HEADER *v23; // rax
  HSTRING v24; // r8
  HSTRING_HEADER *v25; // rax
  __int64 v26; // r8
  int v27; // eax
  char v28; // al
  HSTRING_HEADER *v29; // rax
  HSTRING v30; // r8
  HSTRING_HEADER *v31; // rax
  __int64 v32; // r8
  int v33; // eax
  char v34; // al
  __int64 *v35; // rcx
  HSTRING_HEADER *v36; // rax
  HSTRING v37; // r8
  HSTRING_HEADER *v38; // rax
  __int64 v39; // r8
  int v40; // eax
  HSTRING v41; // r8
  unsigned int LastError; // ebx
  __int64 v43; // r9
  __int64 v44; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v45; // rdx
  HWND v46; // rbx
  const WCHAR *v47; // rax
  const char *v48; // r9
  HSTRING v50; // [rsp+30h] [rbp-50h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v51; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v52; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v54; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v52 = (HSTRING)a3;
  string = 0LL;
  v8 = Microsoft::WRL::Wrappers::HString::Set(&string, &v52);
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      906,
      "OnEventQueued: %ws",
      StringRawBuffer);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      904LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  }
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)off_18040B090);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v10[1].Reserved.Reserved1,
                        v11) )
  {
    v12 = 11;
LABEL_10:
    InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 38), v12, 0LL);
LABEL_45:
    LastError = 0;
    goto LABEL_46;
  }
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)off_18040B0A0);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v13[1].Reserved.Reserved1,
                        v14) )
  {
    v12 = 12;
    goto LABEL_10;
  }
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)off_18040B0A8);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v15[1].Reserved.Reserved1,
                        v16) )
  {
    v12 = 13;
    goto LABEL_10;
  }
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)off_18040B070);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v17[1].Reserved.Reserved1,
                        v18) )
  {
    v51 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v51);
    LODWORD(v50) = 0;
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)off_18040B050);
    v21 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v51,
            (HSTRING)v19[1].Reserved.Reserved1,
            v20,
            &v50);
    if ( v21 >= 0 )
    {
      v22 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        925LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v21);
      v22 = 0;
    }
    if ( v22 )
    {
      v52 = (HSTRING)(unsigned int)v50;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 38), 16, (__int64 *)&v52);
    }
    goto LABEL_43;
  }
  v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)off_18040B068);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v23[1].Reserved.Reserved1,
                        v24) )
  {
    v51 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v51);
    LODWORD(v50) = 0;
    v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)off_18040B050);
    v27 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v51,
            (HSTRING)v25[1].Reserved.Reserved1,
            v26,
            &v50);
    if ( v27 >= 0 )
    {
      v28 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        936LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v27);
      v28 = 0;
    }
    if ( v28 )
    {
      v52 = (HSTRING)(unsigned int)v50;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 38), 17, (__int64 *)&v52);
    }
    goto LABEL_43;
  }
  v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)off_18040B060);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v29[1].Reserved.Reserved1,
                        v30) )
  {
    v50 = (HSTRING)a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v50);
    v51 = 0LL;
    v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)off_18040B030);
    v33 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Point>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v50,
            (HSTRING)v31[1].Reserved.Reserved1,
            v32,
            &v51);
    if ( v33 >= 0 )
    {
      v34 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        949LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v33);
      v34 = 0;
    }
    if ( v34 )
    {
      *((_DWORD *)this + 70) = (int)*(float *)&v51;
      *((_DWORD *)this + 71) = (int)*((float *)&v51 + 1);
    }
    v35 = (__int64 *)&v50;
    goto LABEL_44;
  }
  v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)off_18040B058);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a3,
                       (HSTRING)v36[1].Reserved.Reserved1,
                       v37) )
  {
    goto LABEL_45;
  }
  v51 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v51);
  WindowsDeleteString(0LL);
  v50 = 0LL;
  v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)off_18040B048);
  v40 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v51,
          (HSTRING)v38[1].Reserved.Reserved1,
          v39,
          &v50);
  LastError = v40;
  if ( v40 >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)v50,
                         0LL,
                         v41) )
    {
      v46 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v45);
      if ( !v46 )
      {
        LastError = -2147023728;
        v43 = 2147943568LL;
        v44 = 963LL;
        goto LABEL_38;
      }
      v47 = WindowsGetStringRawBuffer(v50, 0LL);
      if ( !SetWindowTextW(v46, v47) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3C4,
                      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                      v48);
        goto LABEL_41;
      }
    }
    WindowsDeleteString(v50);
    v50 = 0LL;
LABEL_43:
    v35 = (__int64 *)&v51;
LABEL_44:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35);
    goto LABEL_45;
  }
  v43 = (unsigned int)v40;
  v44 = 959LL;
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v44,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)v43);
LABEL_41:
  WindowsDeleteString(v50);
  v50 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
LABEL_46:
  WindowsDeleteString(string);
  return LastError;
}
