/*
 * XREFs of ?UpdateShellPreferencesBasedOnThemesString@TouchKeyboardExperienceManager@@AEAAXPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z
 * Callers:
 *     ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  PVOID *pvData; // rax
  PVOID *v11; // rax
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  PVOID *v14; // rax
  PVOID *v15; // rax
  int v16; // eax
  int v17; // eax
  KeyboardHosting::TabTipAdapter *v18; // rdi
  PVOID *v19; // rax
  HSTRING Reserved1; // rbx
  const WCHAR *v21; // rax
  HSTRING_HEADER *v22; // rax
  int v23; // eax
  KeyboardHosting::TabTipAdapter *v24; // rdi
  PVOID *v25; // rax
  HSTRING v26; // rbx
  const WCHAR *v27; // rax
  HSTRING_HEADER *v28; // rax
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // r8
  KeyboardHosting::TabTipAdapter *v32; // rdi
  HSTRING v33; // rbx
  const WCHAR *v34; // rax
  HSTRING_HEADER *v35; // rax
  int v36; // eax
  KeyboardHosting::TabTipAdapter *v37; // rdi
  HSTRING v38; // rbx
  const WCHAR *v39; // rax
  HSTRING_HEADER *v40; // rax
  int v41; // eax
  KeyboardHosting::TabTipAdapter *v42; // rdi
  HSTRING v43; // rbx
  const WCHAR *v44; // rax
  HSTRING_HEADER *v45; // rax
  int v46; // eax
  KeyboardHosting::TabTipAdapter *v47; // rdi
  HSTRING v48; // rbx
  const WCHAR *v49; // rax
  HSTRING_HEADER *v50; // rax
  int v51; // eax
  const WCHAR *v53; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v55; // [rsp+4Ch] [rbp-B4h] BYREF
  PVOID v56[2]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  PVOID v58[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v59; // [rsp+80h] [rbp-80h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-70h] BYREF
  HSTRING v61; // [rsp+A8h] [rbp-58h]
  _QWORD v62[3]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v63; // [rsp+C8h] [rbp-38h]
  _QWORD v64[3]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v65; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v66; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  pcbData = 0;
  v55 = 0;
  v8 = std::wstring::wstring((__int64)&hstringHeader, (__int64)a2);
  std::operator+<unsigned short>((__int64)v64, (__int64)L"KeyboardTheme_Dark_", v8);
  std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
  v9 = std::wstring::wstring((__int64)v56, (__int64)a2);
  std::operator+<unsigned short>((__int64)v62, (__int64)L"KeyboardTheme_Light_", v9);
  std::wstring::_Tidy_deallocate((__int64)v56);
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
         a2,
         2u,
         0LL,
         0LL,
         &pcbData)
    || !pcbData
    || RegGetValueW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
         a2,
         2u,
         0LL,
         0LL,
         &v55)
    || !v55 )
  {
    if ( *(_QWORD *)(a3 + 16) || *(_QWORD *)(a4 + 16) )
    {
      v42 = *(KeyboardHosting::TabTipAdapter **)(a1 + 576);
      v61 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &::pvData, 1u, 0);
      v43 = v61;
      v44 = (const WCHAR *)v64;
      if ( v65 > 7 )
      {
        v44 = (const WCHAR *)v64[0];
      }
      v53 = v44;
      v45 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v66, &v53);
      v46 = KeyboardHosting::TabTipAdapter::SetShellPreference(v42, (HSTRING)v45[1].Reserved.Reserved1, v43);
      if ( v46 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4729LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v46);
      }
      v47 = *(KeyboardHosting::TabTipAdapter **)(a1 + 576);
      v61 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &::pvData, 1u, 0);
      v48 = v61;
      v49 = (const WCHAR *)v62;
      if ( v63 > 7 )
      {
        v49 = (const WCHAR *)v62[0];
      }
      v53 = v49;
      v50 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v66, &v53);
      v51 = KeyboardHosting::TabTipAdapter::SetShellPreference(v47, (HSTRING)v50[1].Reserved.Reserved1, v48);
      if ( v51 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4730LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v51);
      }
      std::wstring::operator=((void **)a3, (void *)&::pvData);
      std::wstring::operator=((void **)a4, (void *)&::pvData);
    }
  }
  else
  {
    *(_OWORD *)v56 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v56[0]) = 0;
    *(_OWORD *)v58 = 0LL;
    v59 = si128;
    LOWORD(v58[0]) = 0;
    std::wstring::resize((char *)v56, (unsigned __int64)pcbData >> 1);
    std::wstring::resize((char *)v58, (unsigned __int64)v55 >> 1);
    pvData = v56;
    if ( si128.m128i_i64[1] > 7uLL )
    {
      pvData = (PVOID *)v56[0];
    }
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
           a2,
           2u,
           0LL,
           pvData,
           &pcbData) )
    {
      goto LABEL_56;
    }
    v11 = v58;
    if ( v59.m128i_i64[1] > 7uLL )
    {
      v11 = (PVOID *)v58[0];
    }
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
           a2,
           2u,
           0LL,
           v11,
           &v55) )
    {
LABEL_56:
      if ( *(_QWORD *)(a3 + 16) || *(_QWORD *)(a4 + 16) )
      {
        v32 = *(KeyboardHosting::TabTipAdapter **)(a1 + 576);
        v61 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &::pvData, 1u, 0);
        v33 = v61;
        v34 = (const WCHAR *)v64;
        if ( v65 > 7 )
        {
          v34 = (const WCHAR *)v64[0];
        }
        v53 = v34;
        v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v66, &v53);
        v36 = KeyboardHosting::TabTipAdapter::SetShellPreference(v32, (HSTRING)v35[1].Reserved.Reserved1, v33);
        if ( v36 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4720LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v36);
        }
        v37 = *(KeyboardHosting::TabTipAdapter **)(a1 + 576);
        v61 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &::pvData, 1u, 0);
        v38 = v61;
        v39 = (const WCHAR *)v62;
        if ( v63 > 7 )
        {
          v39 = (const WCHAR *)v62[0];
        }
        v53 = v39;
        v40 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v66, &v53);
        v41 = KeyboardHosting::TabTipAdapter::SetShellPreference(v37, (HSTRING)v40[1].Reserved.Reserved1, v38);
        if ( v41 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4721LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v41);
        }
        std::wstring::operator=((void **)a3, (void *)&::pvData);
        std::wstring::operator=((void **)a4, (void *)&::pvData);
      }
    }
    else
    {
      v12 = (unsigned __int64)pcbData >> 1;
      v13 = (unsigned __int64)v55 >> 1;
      std::wstring::resize((char *)v56, v12);
      std::wstring::resize((char *)v58, v13);
      v14 = v56;
      if ( si128.m128i_i64[1] > 7uLL )
      {
        v14 = (PVOID *)v56[0];
      }
      *((_WORD *)v14 + v12 - 1) = 0;
      v15 = v58;
      if ( v59.m128i_i64[1] > 7uLL )
      {
        v15 = (PVOID *)v58[0];
      }
      *((_WORD *)v15 + v13 - 1) = 0;
      LOBYTE(v16) = std::wstring::compare((const wchar_t *)v58, (const wchar_t *)a3);
      if ( v16 || (LOBYTE(v17) = std::wstring::compare((const wchar_t *)v56, (const wchar_t *)a4), v17) )
      {
        v18 = *(KeyboardHosting::TabTipAdapter **)(a1 + 576);
        v19 = v56;
        if ( si128.m128i_i64[1] > 7uLL )
        {
          v19 = (PVOID *)v56[0];
        }
        v53 = (const WCHAR *)v19;
        Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v53)[1].Reserved.Reserved1;
        v21 = (const WCHAR *)v62;
        if ( v63 > 7 )
        {
          v21 = (const WCHAR *)v62[0];
        }
        v53 = v21;
        v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v66, &v53);
        v23 = KeyboardHosting::TabTipAdapter::SetShellPreference(v18, (HSTRING)v22[1].Reserved.Reserved1, Reserved1);
        if ( v23 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4712LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v23);
        }
        v24 = *(KeyboardHosting::TabTipAdapter **)(a1 + 576);
        v25 = v58;
        if ( v59.m128i_i64[1] > 7uLL )
        {
          v25 = (PVOID *)v58[0];
        }
        v53 = (const WCHAR *)v25;
        v26 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v66, &v53)[1].Reserved.Reserved1;
        v27 = (const WCHAR *)v64;
        if ( v65 > 7 )
        {
          v27 = (const WCHAR *)v64[0];
        }
        v53 = v27;
        v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v53);
        v29 = KeyboardHosting::TabTipAdapter::SetShellPreference(v24, (HSTRING)v28[1].Reserved.Reserved1, v26);
        if ( v29 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4713LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v29);
        }
        std::wstring::operator=((char *)a4, (char *)v56, v30);
        std::wstring::operator=((char *)a3, (char *)v58, v31);
      }
    }
    std::wstring::_Tidy_deallocate((__int64)v58);
    std::wstring::_Tidy_deallocate((__int64)v56);
  }
  std::wstring::_Tidy_deallocate((__int64)v62);
  return std::wstring::_Tidy_deallocate((__int64)v64);
}
