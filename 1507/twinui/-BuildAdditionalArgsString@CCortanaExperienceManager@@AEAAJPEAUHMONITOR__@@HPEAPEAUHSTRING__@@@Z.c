/*
 * XREFs of ?BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z @ 0x180046FAC
 * Callers:
 *     ?SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z @ 0x1800475CC (-SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsTraySearchBoxVisible@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEA_N@Z @ 0x180047B28 (-_IsTraySearchBoxVisible@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEA_N@Z.c)
 *     ?GetStuckPlace@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180047BEC (-GetStuckPlace@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?_GetColorPrevalenceEnabled@CCortanaExperienceManager@@AEAA_NXZ @ 0x180048F7C (-_GetColorPrevalenceEnabled@CCortanaExperienceManager@@AEAA_NXZ.c)
 *     InitDPI @ 0x18005C2D4 (InitDPI.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1801C2FA0 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CCortanaExperienceManager::BuildAdditionalArgsString(
        CCortanaExperienceManager *this,
        HMONITOR a2,
        __int64 a3,
        HSTRING *a4)
{
  int v5; // edi
  bool v8; // r14
  int v9; // ebx
  int v10; // ebx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rax
  HRESULT v13; // eax
  HRESULT v14; // eax
  HRESULT v15; // eax
  CCortanaExperienceManager *v16; // rcx
  unsigned __int32 v17; // ebx
  bool ColorPrevalenceEnabled; // al
  const WCHAR *v19; // rcx
  unsigned __int64 v20; // rax
  HRESULT v21; // eax
  HRESULT v22; // eax
  int StuckPlace; // eax
  unsigned int v24; // r8d
  int v25; // ebx
  const WCHAR *v26; // rcx
  unsigned __int64 v27; // rax
  HRESULT v28; // eax
  int v29; // edx
  unsigned int v30; // r8d
  HRESULT v31; // eax
  HRESULT v32; // eax
  __int64 v33; // rdx
  int v34; // edx
  unsigned int v35; // r8d
  unsigned __int64 v36; // rax
  HRESULT v37; // eax
  int v38; // edx
  unsigned int v39; // r8d
  HRESULT v40; // eax
  int v41; // edx
  unsigned int v42; // r8d
  HRESULT v43; // eax
  HRESULT IsTraySearchBoxVisible; // eax
  int v45; // edx
  unsigned int v46; // r8d
  __int64 v47; // rdx
  const WCHAR *v48; // rcx
  HRESULT v49; // eax
  int v50; // edx
  unsigned int v51; // r8d
  int v53; // [rsp+20h] [rbp-E0h] BYREF
  int nDenominator; // [rsp+24h] [rbp-DCh] BYREF
  HSTRING v55; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING newString; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string2; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v58; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v59; // [rsp+48h] [rbp-B8h] BYREF
  int Value; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v61[2]; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER v62; // [rsp+68h] [rbp-98h] BYREF
  HSTRING string1; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-78h] BYREF
  HSTRING string[2]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t Buffer[2]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v67[76]; // [rsp+B4h] [rbp-4Ch] BYREF
  wchar_t v68[2]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v69[76]; // [rsp+104h] [rbp+4h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v61[1] = -2LL;
  v5 = a3;
  v8 = 0;
  newString = 0LL;
  InitDPI(this, a2, a3);
  v9 = dword_18072A3E0;
  if ( (int)GetDpiForMonitor(a2, 0LL, &nDenominator, v61) >= 0 )
    v9 = nDenominator;
  v10 = MulDiv(v5, 96, v9);
  *(_DWORD *)Buffer = 0;
  memset_0(v67, 0, 0x40uLL);
  _itow_s(v10, Buffer, 0x22uLL, 10);
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( Buffer[v12] );
  if ( v12 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    __debugbreak();
  }
  v13 = WindowsCreateStringReference((PCWSTR)Buffer, v12, &hstringHeader, string);
  if ( v13 < 0 )
    RaiseException(v13, 1u, 0, 0LL);
  string1 = 0LL;
  v14 = WindowsCreateStringReference(L"&SpeechTextInputHeight=", 0x17u, &v62, &string1);
  if ( v14 < 0 )
    RaiseException(v14, 1u, 0, 0LL);
  WindowsDeleteString(newString);
  newString = 0LL;
  v15 = WindowsConcatString(string1, string[0], &newString);
  v17 = v15;
  string1 = 0LL;
  string[0] = 0LL;
  if ( v15 >= 0 )
  {
    v58 = 0LL;
    ColorPrevalenceEnabled = CCortanaExperienceManager::_GetColorPrevalenceEnabled(v16);
    v19 = (const WCHAR *)L"&ColorPrevalenceEnabled=true";
    if ( !ColorPrevalenceEnabled )
      v19 = L"&ColorPrevalenceEnabled=false";
    string1 = 0LL;
    v20 = -1LL;
    do
      ++v20;
    while ( v19[v20] );
    if ( v20 > 0xFFFFFFFF )
    {
      RaiseException(0x80070216, 1u, 0, 0LL);
      __debugbreak();
    }
    v21 = WindowsCreateStringReference(v19, v20, &v62, &string1);
    if ( v21 < 0 )
      RaiseException(v21, 1u, 0, 0LL);
    WindowsDeleteString(v58);
    v58 = 0LL;
    v22 = WindowsConcatString(newString, string1, &v58);
    v17 = v22;
    string1 = 0LL;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x81D,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v22,
        v53);
LABEL_71:
      WindowsDeleteString(v58);
      v58 = 0LL;
      goto LABEL_72;
    }
    v55 = 0LL;
    StuckPlace = CCortanaExperienceManager::GetStuckPlace(this, a2, (enum EDGEUI_TRAYSTUCKPLACE *)&nDenominator);
    v25 = StuckPlace;
    if ( StuckPlace >= 0 )
    {
      v8 = nDenominator == 3;
      v25 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x517,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)StuckPlace,
        v53);
    }
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x523,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v25);
    v26 = (const WCHAR *)L"&PersonaOnlySupported=true";
    if ( !v8 )
      v26 = L"&PersonaOnlySupported=false";
    string1 = 0LL;
    v27 = -1LL;
    do
      ++v27;
    while ( v26[v27] );
    if ( v27 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, -1, v24);
      __debugbreak();
    }
    v28 = WindowsCreateStringReference(v26, v27, &v62, &string1);
    if ( v28 < 0 )
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v28, v29, v30);
    WindowsDeleteString(v55);
    v55 = 0LL;
    v31 = WindowsConcatString(v58, string1, &v55);
    v17 = v31;
    string1 = 0LL;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x822,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v31,
        v53);
LABEL_70:
      WindowsDeleteString(v55);
      v55 = 0LL;
      goto LABEL_71;
    }
    string2 = 0LL;
    v32 = CCortanaExperienceManager::GetStuckPlace(this, a2, (enum EDGEUI_TRAYSTUCKPLACE *)&Value);
    v17 = v32;
    if ( v32 < 0 )
    {
      v33 = 2087LL;
LABEL_50:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v33,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v32,
        v53);
LABEL_69:
      WindowsDeleteString(string2);
      string2 = 0LL;
      goto LABEL_70;
    }
    *(_DWORD *)v68 = 0;
    memset_0(v69, 0, 0x40uLL);
    _itow_s(Value, v68, 0x22uLL, 10);
    v36 = -1LL;
    do
      ++v36;
    while ( v68[v36] );
    if ( v36 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v34, v35);
      __debugbreak();
    }
    v37 = WindowsCreateStringReference((PCWSTR)v68, v36, &hstringHeader, string);
    if ( v37 < 0 )
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v37, v38, v39);
    string1 = 0LL;
    v40 = WindowsCreateStringReference(L"&TaskbarOrientation=", 0x14u, &v62, &string1);
    if ( v40 < 0 )
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v40, v41, v42);
    WindowsDeleteString(string2);
    string2 = 0LL;
    v32 = WindowsConcatString(string1, string[0], &string2);
    v17 = v32;
    string1 = 0LL;
    string[0] = 0LL;
    if ( v32 < 0 )
    {
      v33 = 2090LL;
      goto LABEL_50;
    }
    v59 = 0LL;
    WindowsDeleteString(0LL);
    v59 = 0LL;
    v43 = WindowsConcatString(v55, string2, &v59);
    v17 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x82D,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v43,
        v53);
LABEL_68:
      WindowsDeleteString(v59);
      v59 = 0LL;
      goto LABEL_69;
    }
    v61[0] = 0LL;
    IsTraySearchBoxVisible = CCortanaExperienceManager::_IsTraySearchBoxVisible(this, a2, (bool *)&v53);
    v17 = IsTraySearchBoxVisible;
    if ( IsTraySearchBoxVisible >= 0 )
    {
      v48 = (const WCHAR *)L"&SearchBoxInTaskbar=true";
      if ( !(_BYTE)v53 )
        v48 = L"&SearchBoxInTaskbar=false";
      string1 = 0LL;
      do
        ++v11;
      while ( v48[v11] );
      if ( v11 > 0xFFFFFFFF )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v45, v46);
        __debugbreak();
      }
      v49 = WindowsCreateStringReference(v48, v11, &v62, &string1);
      if ( v49 < 0 )
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v49, v50, v51);
      IsTraySearchBoxVisible = WindowsConcatString(v59, string1, a4);
      v17 = IsTraySearchBoxVisible;
      string1 = 0LL;
      if ( IsTraySearchBoxVisible >= 0 )
      {
        v17 = 0;
        goto LABEL_67;
      }
      v47 = 2100LL;
    }
    else
    {
      v47 = 2098LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v47,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)IsTraySearchBoxVisible,
      v53);
LABEL_67:
    WindowsDeleteString(0LL);
    v61[0] = 0LL;
    goto LABEL_68;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x818,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v15,
    v53);
LABEL_72:
  WindowsDeleteString(newString);
  return v17;
}
