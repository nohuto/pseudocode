/*
 * XREFs of ?OnEventQueued@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18022D8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180049260 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18007277C (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18009077C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800FBF9C (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z @ 0x1801E30D8 (--$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x1801E3178 (--$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x1801E3218 (--$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CInputDialExperienceManager::OnEventQueued(
        CInputDialExperienceManager *this,
        int (__fastcall ****a2)(ExperienceManagerUtils *, GUID *, __int64 *),
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  int v8; // eax
  unsigned int v9; // r8d
  PCWSTR StringRawBuffer; // rax
  HSTRING_HEADER *v11; // rax
  HSTRING v12; // r8
  unsigned int v13; // r8d
  int v14; // edx
  HSTRING_HEADER *v15; // rax
  HSTRING v16; // r8
  unsigned int v17; // r8d
  HSTRING_HEADER *v18; // rax
  HSTRING v19; // r8
  unsigned int v20; // r8d
  HSTRING_HEADER *v21; // rax
  HSTRING v22; // r8
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  HSTRING_HEADER *v25; // rax
  __int64 v26; // r8
  int v27; // eax
  char v28; // al
  HSTRING_HEADER *v29; // rax
  HSTRING v30; // r8
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  HSTRING_HEADER *v33; // rax
  __int64 v34; // r8
  int v35; // eax
  char v36; // al
  HSTRING_HEADER *v37; // rax
  HSTRING v38; // r8
  unsigned int v39; // r8d
  unsigned int v40; // r8d
  HSTRING_HEADER *v41; // rax
  __int64 v42; // r8
  int v43; // eax
  char v44; // al
  __int64 *v45; // rcx
  HSTRING_HEADER *v46; // rax
  HSTRING v47; // r8
  unsigned int v48; // r8d
  HSTRING_HEADER *v49; // rax
  __int64 v50; // r8
  int v51; // eax
  HSTRING v52; // r8
  unsigned int LastError; // ebx
  __int64 v54; // r9
  __int64 v55; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v56; // rdx
  HWND v57; // rbx
  const WCHAR *v58; // rax
  const char *v59; // r9
  HSTRING v61; // [rsp+30h] [rbp-50h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v62; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v63; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v65; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v63 = (HSTRING)a3;
  string = 0LL;
  v8 = Microsoft::WRL::Wrappers::HString::Set(&string, &v63);
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x38Au,
      "OnEventQueued: %ws",
      StringRawBuffer);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x388,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  }
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, (const WCHAR **)off_18040B090, v9);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v11[1].Reserved.Reserved1,
                        v12) )
  {
    v14 = 11;
LABEL_10:
    InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 38), v14, 0LL);
LABEL_45:
    LastError = 0;
    goto LABEL_46;
  }
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, (const WCHAR **)off_18040B0A0, v13);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v15[1].Reserved.Reserved1,
                        v16) )
  {
    v14 = 12;
    goto LABEL_10;
  }
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, (const WCHAR **)off_18040B0A8, v17);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v18[1].Reserved.Reserved1,
                        v19) )
  {
    v14 = 13;
    goto LABEL_10;
  }
  v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, (const WCHAR **)off_18040B070, v20);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v21[1].Reserved.Reserved1,
                        v22) )
  {
    v62 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v62);
    LODWORD(v61) = 0;
    v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, (const WCHAR **)off_18040B050, v24);
    v27 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v62,
            (HSTRING)v25[1].Reserved.Reserved1,
            v26,
            &v61);
    if ( v27 >= 0 )
    {
      v28 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x39D,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v27);
      v28 = 0;
    }
    if ( v28 )
    {
      v63 = (HSTRING)(unsigned int)v61;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 38), 16, (HWND *)&v63);
    }
    goto LABEL_43;
  }
  v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, (const WCHAR **)off_18040B068, v23);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v29[1].Reserved.Reserved1,
                        v30) )
  {
    v62 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v62);
    LODWORD(v61) = 0;
    v33 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, (const WCHAR **)off_18040B050, v32);
    v35 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v62,
            (HSTRING)v33[1].Reserved.Reserved1,
            v34,
            &v61);
    if ( v35 >= 0 )
    {
      v36 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3A8,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v35);
      v36 = 0;
    }
    if ( v36 )
    {
      v63 = (HSTRING)(unsigned int)v61;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 38), 17, (HWND *)&v63);
    }
    goto LABEL_43;
  }
  v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, (const WCHAR **)off_18040B060, v31);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v37[1].Reserved.Reserved1,
                        v38) )
  {
    v61 = (HSTRING)a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v61);
    v62 = 0LL;
    v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, (const WCHAR **)off_18040B030, v40);
    v43 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Point>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v61,
            (HSTRING)v41[1].Reserved.Reserved1,
            v42,
            &v62);
    if ( v43 >= 0 )
    {
      v44 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3B5,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v43);
      v44 = 0;
    }
    if ( v44 )
    {
      *((_DWORD *)this + 70) = (int)*(float *)&v62;
      *((_DWORD *)this + 71) = (int)*((float *)&v62 + 1);
    }
    v45 = (__int64 *)&v61;
    goto LABEL_44;
  }
  v46 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, (const WCHAR **)off_18040B058, v39);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a3,
                       (HSTRING)v46[1].Reserved.Reserved1,
                       v47) )
    goto LABEL_45;
  v62 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v62);
  WindowsDeleteString(0LL);
  v61 = 0LL;
  v49 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, (const WCHAR **)off_18040B048, v48);
  v51 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v62,
          (HSTRING)v49[1].Reserved.Reserved1,
          v50,
          &v61);
  LastError = v51;
  if ( v51 >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)v61,
                         0LL,
                         v52) )
    {
      v57 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v56);
      if ( !v57 )
      {
        LastError = -2147023728;
        v54 = 2147943568LL;
        v55 = 963LL;
        goto LABEL_38;
      }
      v58 = WindowsGetStringRawBuffer(v61, 0LL);
      if ( !SetWindowTextW(v57, v58) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3C4,
                      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                      v59);
        goto LABEL_41;
      }
    }
    WindowsDeleteString(v61);
    v61 = 0LL;
LABEL_43:
    v45 = (__int64 *)&v62;
LABEL_44:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v45);
    goto LABEL_45;
  }
  v54 = (unsigned int)v51;
  v55 = 959LL;
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v55,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)v54);
LABEL_41:
  WindowsDeleteString(v61);
  v61 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
LABEL_46:
  WindowsDeleteString(string);
  return LastError;
}
