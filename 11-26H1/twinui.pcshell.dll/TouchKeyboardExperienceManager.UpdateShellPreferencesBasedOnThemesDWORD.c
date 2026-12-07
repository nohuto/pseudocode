/*
 * XREFs of ?UpdateShellPreferencesBasedOnThemesDWORD@TouchKeyboardExperienceManager@@AEAAXPEBGKKPEA_NPEAK2@Z
 * Callers:
 *     ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Integral_to_string@GK@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Take_contents@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXAEAV12@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=14
void __fastcall TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesDWORD(
        TouchKeyboardExperienceManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        bool *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned __int64 v9; // rax
  const void *v10; // rdx
  __int64 v11; // rdx
  void **v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  void **v15; // rax
  LSTATUS ValueW; // eax
  bool v17; // sf
  LSTATUS v18; // eax
  bool v19; // sf
  char v20; // cl
  char v21; // al
  KeyboardHosting::TabTipAdapter *v22; // rdi
  void *p_hstringHeader; // rax
  HSTRING Reserved1; // rbx
  __int128 *v25; // rax
  HSTRING_HEADER *v26; // rax
  int v27; // eax
  KeyboardHosting::TabTipAdapter *v28; // rdi
  __int128 *p_Src; // rax
  HSTRING v30; // rbx
  __int128 *v31; // rax
  HSTRING_HEADER *v32; // rax
  int v33; // eax
  KeyboardHosting::TabTipAdapter *v34; // rdi
  HSTRING v35; // rbx
  __int128 *v36; // rax
  HSTRING_HEADER *v37; // rax
  int v38; // eax
  KeyboardHosting::TabTipAdapter *v39; // rdi
  HSTRING v40; // rbx
  __int128 *v41; // rax
  HSTRING_HEADER *v42; // rax
  int v43; // eax
  KeyboardHosting::TabTipAdapter *v44; // rdi
  HSTRING v45; // rbx
  __int128 *v46; // rax
  HSTRING_HEADER *v47; // rax
  int v48; // eax
  KeyboardHosting::TabTipAdapter *v49; // rdi
  HSTRING v50; // rbx
  __int128 *v51; // rax
  HSTRING_HEADER *v52; // rax
  int v53; // eax
  DWORD pcbData[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v55; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int pvData; // [rsp+4Ch] [rbp-B4h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v58; // [rsp+68h] [rbp-98h]
  __int128 v59; // [rsp+70h] [rbp-90h] BYREF
  __int128 v60; // [rsp+80h] [rbp-80h]
  __int128 v61; // [rsp+90h] [rbp-70h] BYREF
  __int128 v62; // [rsp+A0h] [rbp-60h]
  __int128 Src; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v64; // [rsp+C0h] [rbp-40h]
  _BYTE v65[32]; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING_HEADER v66; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  pvData = 0;
  v55 = 0;
  Src = 0LL;
  v64 = 0LL;
  v9 = std::_WChar_traits<wchar_t>::length((__int64)a2);
  std::wstring::_Construct<1,unsigned short const *>((char **)&Src, v10, v9);
  v12 = std::wstring::insert((void **)&Src, v11, (char *)L"KeyboardTheme_Dark_");
  v61 = 0LL;
  v62 = 0LL;
  std::wstring::_Take_contents(&v61, (__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  memset(v65, 0, sizeof(v65));
  v13 = std::_WChar_traits<wchar_t>::length((__int64)a2);
  std::wstring::_Construct<1,unsigned short const *>((char **)v65, a2, v13);
  v15 = std::wstring::insert((void **)v65, v14, (char *)L"KeyboardTheme_Light_");
  v59 = 0LL;
  v60 = 0LL;
  std::wstring::_Take_contents(&v59, (__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v65);
  pcbData[0] = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
             a2,
             0x10u,
             0LL,
             &pvData,
             pcbData);
  v17 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v17 = 1;
  }
  if ( v17 )
  {
    goto LABEL_40;
  }
  pcbData[0] = 4;
  v18 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          a2,
          0x10u,
          0LL,
          &v55,
          pcbData);
  v19 = v18 < 0;
  if ( v18 > 0 )
  {
    v19 = 1;
  }
  if ( v19 )
  {
LABEL_40:
    if ( !*a5 )
    {
      goto LABEL_50;
    }
    v44 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v58 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &::pvData, 1u, 0);
    v45 = v58;
    v46 = &v61;
    if ( *((_QWORD *)&v62 + 1) > 7uLL )
    {
      v46 = (__int128 *)v61;
    }
    *(_QWORD *)pcbData = v46;
    v47 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v66, (const WCHAR **)pcbData);
    v48 = KeyboardHosting::TabTipAdapter::SetShellPreference(v44, (HSTRING)v47[1].Reserved.Reserved1, v45);
    if ( v48 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4678LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v48);
    }
    v49 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v58 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &::pvData, 1u, 0);
    v50 = v58;
    v51 = &v59;
    if ( *((_QWORD *)&v60 + 1) > 7uLL )
    {
      v51 = (__int128 *)v59;
    }
    *(_QWORD *)pcbData = v51;
    v52 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v66, (const WCHAR **)pcbData);
    v53 = KeyboardHosting::TabTipAdapter::SetShellPreference(v49, (HSTRING)v52[1].Reserved.Reserved1, v50);
    if ( v53 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4679LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v53);
    }
    goto LABEL_49;
  }
  if ( !*a5 || pvData != *a6 || (v20 = 0, v55 != *a7) )
  {
    v20 = 1;
  }
  if ( pvData > 0x64 || (v21 = 1, v55 > 0x64) )
  {
    v21 = 0;
  }
  if ( !v20 )
  {
    if ( v21 )
    {
      goto LABEL_50;
    }
    goto LABEL_30;
  }
  if ( !v21 )
  {
LABEL_30:
    if ( !*a5 )
    {
      goto LABEL_50;
    }
    v34 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v58 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &::pvData, 1u, 0);
    v35 = v58;
    v36 = &v61;
    if ( *((_QWORD *)&v62 + 1) > 7uLL )
    {
      v36 = (__int128 *)v61;
    }
    *(_QWORD *)pcbData = v36;
    v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v66, (const WCHAR **)pcbData);
    v38 = KeyboardHosting::TabTipAdapter::SetShellPreference(v34, (HSTRING)v37[1].Reserved.Reserved1, v35);
    if ( v38 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4668LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v38);
    }
    v39 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v58 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &::pvData, 1u, 0);
    v40 = v58;
    v41 = &v59;
    if ( *((_QWORD *)&v60 + 1) > 7uLL )
    {
      v41 = (__int128 *)v59;
    }
    *(_QWORD *)pcbData = v41;
    v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v66, (const WCHAR **)pcbData);
    v43 = KeyboardHosting::TabTipAdapter::SetShellPreference(v39, (HSTRING)v42[1].Reserved.Reserved1, v40);
    if ( v43 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4669LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v43);
    }
LABEL_49:
    *a6 = 0;
    *a7 = 0;
    *a5 = 0;
    goto LABEL_50;
  }
  std::_Integral_to_string<unsigned short,unsigned long>((__int64)&hstringHeader, pvData);
  std::_Integral_to_string<unsigned short,unsigned long>((__int64)&Src, v55);
  v22 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  p_hstringHeader = &hstringHeader;
  if ( (unsigned __int64)v58 > 7 )
  {
    p_hstringHeader = hstringHeader.Reserved.Reserved1;
  }
  *(_QWORD *)pcbData = p_hstringHeader;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                         (HSTRING_HEADER *)v65,
                         (const WCHAR **)pcbData)[1].Reserved.Reserved1;
  v25 = &v61;
  if ( *((_QWORD *)&v62 + 1) > 7uLL )
  {
    v25 = (__int128 *)v61;
  }
  *(_QWORD *)pcbData = v25;
  v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v66, (const WCHAR **)pcbData);
  v27 = KeyboardHosting::TabTipAdapter::SetShellPreference(v22, (HSTRING)v26[1].Reserved.Reserved1, Reserved1);
  if ( v27 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4660LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v27);
  }
  v28 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  p_Src = &Src;
  if ( *((_QWORD *)&v64 + 1) > 7uLL )
  {
    p_Src = (__int128 *)Src;
  }
  *(_QWORD *)pcbData = p_Src;
  v30 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v66, (const WCHAR **)pcbData)[1].Reserved.Reserved1;
  v31 = &v59;
  if ( *((_QWORD *)&v60 + 1) > 7uLL )
  {
    v31 = (__int128 *)v59;
  }
  *(_QWORD *)pcbData = v31;
  v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)v65, (const WCHAR **)pcbData);
  v33 = KeyboardHosting::TabTipAdapter::SetShellPreference(v28, (HSTRING)v32[1].Reserved.Reserved1, v30);
  if ( v33 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4661LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v33);
  }
  *a6 = pvData;
  *a7 = v55;
  *a5 = 1;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
LABEL_50:
  std::wstring::_Tidy_deallocate((__int64)&v59);
  std::wstring::_Tidy_deallocate((__int64)&v61);
}
