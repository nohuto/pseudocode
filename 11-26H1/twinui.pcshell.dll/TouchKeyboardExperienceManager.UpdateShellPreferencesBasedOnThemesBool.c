/*
 * XREFs of ?UpdateShellPreferencesBasedOnThemesBool@TouchKeyboardExperienceManager@@AEAAXPEBGPEA_N11@Z
 * Callers:
 *     ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Take_contents@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXAEAV12@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
void __fastcall TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesBool(
        KeyboardHosting::TabTipAdapter **this,
        const unsigned __int16 *a2,
        bool *a3,
        bool *a4,
        bool *a5)
{
  bool v8; // si
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  void **v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  void **v14; // rax
  LSTATUS ValueW; // eax
  unsigned int v16; // r9d
  int v17; // ecx
  bool v18; // sf
  bool v19; // r13
  const WCHAR *v20; // r14
  const WCHAR *v21; // r15
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rdi
  unsigned int v24; // eax
  UINT32 v25; // edx
  HRESULT StringReference; // eax
  const WCHAR *v27; // r15
  unsigned __int64 v28; // rdi
  unsigned int v29; // eax
  UINT32 v30; // edx
  HRESULT v31; // eax
  int v32; // eax
  KeyboardHosting::TabTipAdapter *v33; // r15
  unsigned __int64 v34; // rdi
  unsigned int v35; // eax
  UINT32 v36; // edx
  HRESULT v37; // eax
  HSTRING v38; // r14
  const WCHAR *v39; // rdi
  unsigned int v40; // eax
  UINT32 v41; // edx
  HRESULT v42; // eax
  int v43; // eax
  KeyboardHosting::TabTipAdapter *v44; // rdi
  HSTRING v45; // rbx
  const WCHAR *v46; // rax
  HSTRING_HEADER *v47; // rax
  int v48; // eax
  KeyboardHosting::TabTipAdapter *v49; // rdi
  HSTRING v50; // rbx
  const WCHAR *v51; // rax
  HSTRING_HEADER *v52; // rax
  int v53; // eax
  unsigned int pvData; // [rsp+40h] [rbp-A1h] BYREF
  int v55; // [rsp+44h] [rbp-9Dh] BYREF
  DWORD pcbData[2]; // [rsp+48h] [rbp-99h] BYREF
  WCHAR *v57; // [rsp+50h] [rbp-91h] BYREF
  DWORD pdwType[2]; // [rsp+58h] [rbp-89h] BYREF
  TouchKeyboardExperienceManager *v59; // [rsp+60h] [rbp-81h]
  bool *v60; // [rsp+68h] [rbp-79h]
  __int128 hstringHeader; // [rsp+70h] [rbp-71h] BYREF
  __int128 hstringHeader_16; // [rsp+80h] [rbp-61h] BYREF
  __int128 Src; // [rsp+90h] [rbp-51h] BYREF
  __int128 Src_16; // [rsp+A0h] [rbp-41h] BYREF
  PCWSTR v65[2]; // [rsp+B0h] [rbp-31h] BYREF
  __int128 v66; // [rsp+C0h] [rbp-21h]
  PCWSTR sourceString[2]; // [rsp+D0h] [rbp-11h] BYREF
  __int128 v68; // [rsp+E0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+57h]

  v60 = a4;
  v59 = (TouchKeyboardExperienceManager *)this;
  v57 = (WCHAR *)a5;
  v8 = 0;
  v55 = 0;
  Src = 0LL;
  Src_16 = 0LL;
  v9 = std::_WChar_traits<wchar_t>::length((__int64)L"HasBorder");
  std::wstring::_Construct<1,unsigned short const *>((char **)&Src, L"HasBorder", v9);
  v11 = std::wstring::insert((void **)&Src, v10, (char *)L"KeyboardTheme_Dark_");
  *(_OWORD *)sourceString = 0LL;
  v68 = 0LL;
  std::wstring::_Take_contents(sourceString, (__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  hstringHeader = 0LL;
  hstringHeader_16 = 0LL;
  v12 = std::_WChar_traits<wchar_t>::length((__int64)L"HasBorder");
  std::wstring::_Construct<1,unsigned short const *>((char **)&hstringHeader, L"HasBorder", v12);
  v14 = std::wstring::insert((void **)&hstringHeader, v13, (char *)L"KeyboardTheme_Light_");
  *(_OWORD *)v65 = 0LL;
  v66 = 0LL;
  std::wstring::_Take_contents(v65, (__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
  pdwType[0] = 0;
  pcbData[0] = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
             L"HasBorder",
             0x10000012u,
             pdwType,
             &pvData,
             pcbData);
  v17 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      goto LABEL_6;
    }
  }
  else if ( pdwType[0] == 4 )
  {
    if ( pvData > 1 )
    {
LABEL_6:
      v18 = 1;
      goto LABEL_7;
    }
    v17 = 0;
    v8 = pvData == 1;
  }
  else
  {
    if ( pcbData[0] != 4 || (unsigned __int16)(pvData - 48) > 1u )
    {
      goto LABEL_6;
    }
    v8 = (_WORD)pvData == 49;
    v17 = 0;
  }
  v18 = v17 < 0;
  if ( v17 > 0 )
  {
    goto LABEL_6;
  }
LABEL_7:
  if ( !v18
    && (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
              L"HasBorder",
              v16,
              &v55) >= 0 )
  {
    v19 = v55 != 0;
    if ( *a3 && v8 == *a4 && v19 == *a5 )
    {
      goto LABEL_72;
    }
    *(_QWORD *)pdwType = this[72];
    v20 = L"1";
    v21 = L"1";
    if ( !v8 )
    {
      v21 = L"0";
    }
    *((_QWORD *)&hstringHeader_16 + 1) = 0LL;
    v22 = -1LL;
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( v21[v23] );
    if ( v23 <= 0xFFFFFFFF )
    {
      v24 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v23);
      v25 = v24 - 1;
      if ( (unsigned int)v23 < v24 )
      {
        v25 = v23;
      }
      StringReference = WindowsCreateStringReference(
                          v21,
                          v25,
                          (HSTRING_HEADER *)&hstringHeader,
                          (HSTRING *)&hstringHeader_16 + 1);
      if ( StringReference < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)StringReference);
        __debugbreak();
      }
      *(_QWORD *)pcbData = *((_QWORD *)&hstringHeader_16 + 1);
      v27 = (const WCHAR *)sourceString;
      if ( *((_QWORD *)&v68 + 1) > 7uLL )
      {
        v27 = sourceString[0];
      }
      *((_QWORD *)&Src_16 + 1) = 0LL;
      v28 = -1LL;
      do
      {
        ++v28;
      }
      while ( v27[v28] );
      if ( v28 <= 0xFFFFFFFF )
      {
        v29 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v28);
        v30 = v29 - 1;
        if ( (unsigned int)v28 < v29 )
        {
          v30 = v28;
        }
        v31 = WindowsCreateStringReference(v27, v30, (HSTRING_HEADER *)&Src, (HSTRING *)&Src_16 + 1);
        if ( v31 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v31);
        }
        v32 = KeyboardHosting::TabTipAdapter::SetShellPreference(
                *(KeyboardHosting::TabTipAdapter **)pdwType,
                *((HSTRING *)&Src_16 + 1),
                *(HSTRING *)pcbData);
        if ( v32 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4791LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v32);
        }
        v33 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)v59 + 72);
        if ( !v19 )
        {
          v20 = L"0";
        }
        *((_QWORD *)&hstringHeader_16 + 1) = 0LL;
        v34 = -1LL;
        do
        {
          ++v34;
        }
        while ( v20[v34] );
        if ( v34 <= 0xFFFFFFFF )
        {
          v35 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v34);
          v36 = v35 - 1;
          if ( (unsigned int)v34 < v35 )
          {
            v36 = v34;
          }
          v37 = WindowsCreateStringReference(
                  v20,
                  v36,
                  (HSTRING_HEADER *)&hstringHeader,
                  (HSTRING *)&hstringHeader_16 + 1);
          if ( v37 < 0 )
          {
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v37);
          }
          v38 = (HSTRING)*((_QWORD *)&hstringHeader_16 + 1);
          v39 = (const WCHAR *)v65;
          if ( *((_QWORD *)&v66 + 1) > 7uLL )
          {
            v39 = v65[0];
          }
          *((_QWORD *)&Src_16 + 1) = 0LL;
          do
          {
            ++v22;
          }
          while ( v39[v22] );
          if ( v22 <= 0xFFFFFFFF )
          {
            v40 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v22);
            v41 = v40 - 1;
            if ( (unsigned int)v22 < v40 )
            {
              v41 = v22;
            }
            v42 = WindowsCreateStringReference(v39, v41, (HSTRING_HEADER *)&Src, (HSTRING *)&Src_16 + 1);
            if ( v42 < 0 )
            {
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v42);
            }
            v43 = KeyboardHosting::TabTipAdapter::SetShellPreference(v33, *((HSTRING *)&Src_16 + 1), v38);
            if ( v43 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                4792LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                (const char *)(unsigned int)v43);
            }
            *v60 = v8;
            *(_BYTE *)v57 = v55 != 0;
            *a3 = 1;
            goto LABEL_72;
          }
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
        }
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  if ( *a3 )
  {
    v44 = this[72];
    *((_QWORD *)&hstringHeader_16 + 1) = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference((HSTRING_HEADER *)&hstringHeader, &::pvData, 1u, 0);
    v45 = (HSTRING)*((_QWORD *)&hstringHeader_16 + 1);
    v46 = (const WCHAR *)sourceString;
    if ( *((_QWORD *)&v68 + 1) > 7uLL )
    {
      v46 = sourceString[0];
    }
    v57 = (WCHAR *)v46;
    v47 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&Src, (const WCHAR **)&v57);
    v48 = KeyboardHosting::TabTipAdapter::SetShellPreference(v44, (HSTRING)v47[1].Reserved.Reserved1, v45);
    if ( v48 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4801LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v48);
    }
    v49 = this[72];
    *((_QWORD *)&hstringHeader_16 + 1) = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference((HSTRING_HEADER *)&hstringHeader, &::pvData, 1u, 0);
    v50 = (HSTRING)*((_QWORD *)&hstringHeader_16 + 1);
    v51 = (const WCHAR *)v65;
    if ( *((_QWORD *)&v66 + 1) > 7uLL )
    {
      v51 = v65[0];
    }
    v57 = (WCHAR *)v51;
    v52 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&Src, (const WCHAR **)&v57);
    v53 = KeyboardHosting::TabTipAdapter::SetShellPreference(v49, (HSTRING)v52[1].Reserved.Reserved1, v50);
    if ( v53 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4802LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v53);
    }
    *a3 = 0;
  }
LABEL_72:
  std::wstring::_Tidy_deallocate((__int64)v65);
  std::wstring::_Tidy_deallocate((__int64)sourceString);
}
