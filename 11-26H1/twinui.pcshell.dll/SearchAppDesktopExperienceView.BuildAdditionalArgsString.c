/*
 * XREFs of ?BuildAdditionalArgsString@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetActivateArgs@SearchAppDesktopExperienceView@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z
 * Callees:
 *     ??$?0$0ICE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0ICE@G@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetAppsUseLightTheme@SearchAppDesktopExperienceView@@AEAA_NXZ
 *     ?GetColorPrevalenceEnabled@CortanaDesktopExperienceView@@AEAA_NXZ
 *     ?GetStuckPlace@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?IsTraySearchBoxVisible@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SearchAppDesktopExperienceView::BuildAdditionalArgsString(
        SearchAppDesktopExperienceView *this,
        ExperienceManagerUtils *a2,
        ExperienceManagerUtils *a3,
        HSTRING *newString)
{
  unsigned int v7; // ebx
  HSTRING Reserved1; // rbx
  HRESULT v9; // eax
  __int64 v10; // rdx
  CortanaDesktopExperienceView *v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // r9d
  unsigned __int32 v14; // ebx
  bool ColorPrevalenceEnabled; // al
  const wchar_t *v16; // rcx
  HSTRING_HEADER *v17; // rax
  HRESULT v18; // eax
  HRESULT StuckPlace; // eax
  __int64 v20; // rdx
  HSTRING v21; // rbx
  HRESULT v22; // eax
  HRESULT IsTraySearchBoxVisible; // eax
  __int64 v24; // rdx
  const wchar_t *v25; // rax
  HSTRING_HEADER *v26; // rax
  HMONITOR v27; // rax
  HRESULT v28; // eax
  __int64 v29; // rdx
  const wchar_t *v30; // rax
  HSTRING_HEADER *v31; // rax
  __int64 v32; // rdx
  SearchAppDesktopExperienceView *v33; // rcx
  __int64 v34; // r8
  unsigned int v35; // r9d
  bool AppsUseLightTheme; // al
  const wchar_t *v37; // rcx
  HSTRING_HEADER *v38; // rax
  HRESULT v39; // eax
  unsigned int v40; // r9d
  __int64 v41; // rdx
  int BOOLWithREGSAM; // eax
  int v43; // ecx
  const wchar_t *v44; // rax
  HSTRING_HEADER *v45; // rax
  bool v47; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING newStringa; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string2; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v50; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v51; // [rsp+50h] [rbp-B0h] BYREF
  int v52[2]; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v53; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v54; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v55; // [rsp+70h] [rbp-90h] BYREF
  HSTRING string; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER v57; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING string1; // [rsp+B8h] [rbp-48h]
  WCHAR sourceString[2]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v61[76]; // [rsp+C4h] [rbp-3Ch] BYREF
  WCHAR v62[2]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v63[76]; // [rsp+114h] [rbp+14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  *newString = 0LL;
  v7 = ExperienceManagerUtils::UnscaleByPerMonitorDPI((ExperienceManagerUtils *)(unsigned int)a3, a2, (HMONITOR)a3);
  *(_DWORD *)sourceString = 0;
  memset_0(v61, 0, 0x40uLL);
  _o__itow_s(v7, (__int64)sourceString, 34LL, 10LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v57, sourceString)[1].Reserved.Reserved1;
  string1 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"&SpeechTextInputHeight=", 0x18u, 0x17u);
  v9 = WindowsConcatString(string1, Reserved1, &string);
  v14 = v9;
  if ( v9 >= 0 )
  {
    newStringa = 0LL;
    ColorPrevalenceEnabled = CortanaDesktopExperienceView::GetColorPrevalenceEnabled(v11, v10, v12, v13);
    v16 = L"&ColorPrevalenceEnabled=true";
    if ( !ColorPrevalenceEnabled )
    {
      v16 = L"&ColorPrevalenceEnabled=false";
    }
    *(_QWORD *)v52 = v16;
    WindowsDeleteString(newStringa);
    newStringa = 0LL;
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v57, (const WCHAR **)v52);
    v18 = WindowsConcatString(string, (HSTRING)v17[1].Reserved.Reserved1, &newStringa);
    v14 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1126LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v18);
LABEL_7:
      WindowsDeleteString(newStringa);
LABEL_45:
      newStringa = 0LL;
      goto LABEL_46;
    }
    string2 = 0LL;
    v55 = 0;
    StuckPlace = SearchAppDesktopExperienceView::GetStuckPlace(this, (HMONITOR)a2, (enum EDGEUI_TRAYSTUCKPLACE *)&v55);
    v14 = StuckPlace;
    if ( StuckPlace < 0 )
    {
      v20 = 1131LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)StuckPlace);
LABEL_11:
      WindowsDeleteString(string2);
      string2 = 0LL;
      goto LABEL_7;
    }
    *(_DWORD *)v62 = 0;
    memset_0(v63, 0, 0x40uLL);
    _o__itow_s(v55, (__int64)v62, 34LL, 10LL);
    WindowsDeleteString(string2);
    string2 = 0LL;
    v21 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v57, v62)[1].Reserved.Reserved1;
    string1 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"&TaskbarOrientation=", 0x15u, 0x14u);
    StuckPlace = WindowsConcatString(string1, v21, &string2);
    v14 = StuckPlace;
    if ( StuckPlace < 0 )
    {
      v20 = 1134LL;
      goto LABEL_10;
    }
    v50 = 0LL;
    WindowsDeleteString(0LL);
    v50 = 0LL;
    v22 = WindowsConcatString(newStringa, string2, &v50);
    v14 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1137LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v22);
LABEL_16:
      WindowsDeleteString(v50);
      v50 = 0LL;
      goto LABEL_11;
    }
    v51 = 0LL;
    v47 = 0;
    IsTraySearchBoxVisible = SearchAppDesktopExperienceView::IsTraySearchBoxVisible(this, (HMONITOR)a2, &v47);
    v14 = IsTraySearchBoxVisible;
    if ( IsTraySearchBoxVisible < 0 )
    {
      v24 = 1142LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)IsTraySearchBoxVisible);
LABEL_20:
      WindowsDeleteString(v51);
      v51 = 0LL;
      goto LABEL_16;
    }
    v25 = L"&SearchBoxInTaskbar=true";
    if ( !v47 )
    {
      v25 = L"&SearchBoxInTaskbar=false";
    }
    *(_QWORD *)v52 = v25;
    WindowsDeleteString(v51);
    v51 = 0LL;
    v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v57, (const WCHAR **)v52);
    IsTraySearchBoxVisible = WindowsConcatString(v50, (HSTRING)v26[1].Reserved.Reserved1, &v51);
    v14 = IsTraySearchBoxVisible;
    if ( IsTraySearchBoxVisible < 0 )
    {
      v24 = 1144LL;
      goto LABEL_19;
    }
    v53 = 0LL;
    *(_QWORD *)v52 = 0LL;
    v27 = MonitorFromPoint(0LL, 1u);
    v47 = 0;
    v28 = SearchAppDesktopExperienceView::IsTraySearchBoxVisible(this, v27, &v47);
    v14 = v28;
    if ( v28 >= 0 )
    {
      v30 = L"&SearchBoxInTaskbarPrimaryMonitor=true";
      if ( !v47 )
      {
        v30 = L"&SearchBoxInTaskbarPrimaryMonitor=false";
      }
      *(_QWORD *)v52 = v30;
      WindowsDeleteString(v53);
      v53 = 0LL;
      v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v57, (const WCHAR **)v52);
      v28 = WindowsConcatString(v51, (HSTRING)v31[1].Reserved.Reserved1, &v53);
      v14 = v28;
      if ( v28 >= 0 )
      {
        v54 = 0LL;
        AppsUseLightTheme = SearchAppDesktopExperienceView::GetAppsUseLightTheme(v33, v32, v34, v35);
        v37 = L"&AppsUseLightTheme=true";
        if ( !AppsUseLightTheme )
        {
          v37 = L"&AppsUseLightTheme=false";
        }
        *(_QWORD *)v52 = v37;
        WindowsDeleteString(v54);
        v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v57, (const WCHAR **)v52);
        v39 = WindowsConcatString(v53, (HSTRING)v38[1].Reserved.Reserved1, &v54);
        v14 = v39;
        if ( v39 >= 0 )
        {
          v52[0] = 0;
          BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                             HKEY_CURRENT_USER,
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                             L"HideFileExt",
                             v40,
                             v52);
          v43 = v52[0];
          if ( BOOLWithREGSAM < 0 )
          {
            v43 = 0;
          }
          v44 = L"&HideFileExtensions=true";
          if ( !v43 )
          {
            v44 = L"&HideFileExtensions=false";
          }
          *(_QWORD *)v52 = v44;
          v45 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v57, (const WCHAR **)v52);
          v39 = WindowsConcatString(v54, (HSTRING)v45[1].Reserved.Reserved1, newString);
          v14 = v39;
          if ( v39 >= 0 )
          {
            WindowsDeleteString(v54);
            v54 = 0LL;
            WindowsDeleteString(v53);
            v53 = 0LL;
            WindowsDeleteString(v51);
            v51 = 0LL;
            WindowsDeleteString(v50);
            v50 = 0LL;
            WindowsDeleteString(string2);
            string2 = 0LL;
            WindowsDeleteString(newStringa);
            v14 = 0;
            goto LABEL_45;
          }
          v41 = 1162LL;
        }
        else
        {
          v41 = 1158LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v41,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
          (const char *)(unsigned int)v39);
        WindowsDeleteString(v54);
        v54 = 0LL;
        goto LABEL_28;
      }
      v29 = 1153LL;
    }
    else
    {
      v29 = 1151LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
      (const char *)(unsigned int)v28);
LABEL_28:
    WindowsDeleteString(v53);
    v53 = 0LL;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1121LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
    (const char *)(unsigned int)v9);
LABEL_46:
  WindowsDeleteString(string);
  return v14;
}
