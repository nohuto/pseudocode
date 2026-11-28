/*
 * XREFs of ?Parse@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A1300
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?ConvertStringToRegistryType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x18000CDB4 (-ConvertStringToRegistryType@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAPEAUHKEY__@@@Z @ 0x180010F9C (-GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800149B4 (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?StoreValueData@CSetRegKeyAction@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800A2138 (-StoreValueData@CSetRegKeyAction@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$char_traits@.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CSetRegKeyAction::Parse(
        Microsoft::Diagnostics::CSetRegKeyAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int Element; // eax
  int v7; // ebx
  int CurrentElementName; // ebx
  wil *v9; // rcx
  __int64 result; // rax
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rcx
  bool v13; // bl
  int InnerText; // eax
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // r12d
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  bool v21; // bl
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // r13d
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rcx
  bool v29; // bl
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // r14d
  const wchar_t *v35; // rdx
  const wchar_t *v36; // rcx
  bool v37; // bl
  int v38; // eax
  unsigned int v39; // ebx
  int v40; // eax
  unsigned int v41; // ebx
  const wchar_t *v42; // rdx
  const wchar_t *v43; // rcx
  bool v44; // bl
  int v45; // eax
  unsigned int v46; // ebx
  int v47; // eax
  unsigned int v48; // ebx
  char v49; // al
  __int64 v50; // [rsp+30h] [rbp-C8h]
  __int64 v51; // [rsp+30h] [rbp-C8h]
  int v52; // [rsp+30h] [rbp-C8h]
  __int64 v53; // [rsp+30h] [rbp-C8h]
  __int64 v54; // [rsp+30h] [rbp-C8h]
  unsigned int v55; // [rsp+30h] [rbp-C8h]
  int v56; // [rsp+38h] [rbp-C0h] BYREF
  int v57; // [rsp+40h] [rbp-B8h]
  __int64 v58; // [rsp+48h] [rbp-B0h]
  wchar_t *String1[2]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v60; // [rsp+60h] [rbp-98h]
  unsigned __int64 v61; // [rsp+68h] [rbp-90h]
  wchar_t *String2[2]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v63; // [rsp+80h] [rbp-78h]
  unsigned __int64 v64; // [rsp+88h] [rbp-70h]
  void *v65[3]; // [rsp+90h] [rbp-68h] BYREF
  unsigned __int64 v66; // [rsp+A8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v58 = -2LL;
  try
  {
    v18 = 0;
    v26 = 0;
    v56 = 0;
    v52 = 0;
    v34 = 0;
    v57 = 0;
    v66 = 7LL;
    v65[2] = 0LL;
    LOWORD(v65[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v7 = Element;
      if ( Element )
        break;
      v64 = 7LL;
      v63 = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x8E,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        if ( v64 >= 8 )
          operator delete(String2[0]);
        v64 = 7LL;
        v63 = 0LL;
        LOWORD(String2[0]) = 0;
        if ( v66 >= 8 )
          operator delete(v65[0]);
        return (unsigned int)CurrentElementName;
      }
      v61 = 7LL;
      v60 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"hive", 4uLL);
      v11 = (const wchar_t *)String2;
      if ( v64 >= 8 )
        v11 = String2[0];
      v12 = (const wchar_t *)String1;
      if ( v61 >= 8 )
        v12 = String1[0];
      v13 = _wcsicmp(v12, v11) == 0;
      if ( v61 >= 8 )
        operator delete(String1[0]);
      v60 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v13 )
      {
        v61 = 7LL;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v15 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x93,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
            (const char *)(unsigned int)InnerText);
          if ( v61 >= 8 )
            operator delete(String1[0]);
          v61 = 7LL;
          v60 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v64 >= 8 )
            operator delete(String2[0]);
          v64 = 7LL;
          v63 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v66 >= 8 )
            operator delete(v65[0]);
          return v15;
        }
        if ( (int)Microsoft::Diagnostics::Utils::GetHiveFromString((wchar_t *)String1, 1, (_QWORD *)this + 25) < 0 )
        {
          if ( a3 )
          {
            v50 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v56);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v50, 4070LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x9B,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
            (const char *)0x8007064ALL);
          if ( v61 >= 8 )
            operator delete(String1[0]);
          v61 = 7LL;
          v60 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v64 >= 8 )
            operator delete(String2[0]);
          v64 = 7LL;
          v63 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v66 >= 8 )
            operator delete(v65[0]);
          return 2147944010LL;
        }
        v16 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x9E,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
            (const char *)(unsigned int)v16);
          if ( v61 >= 8 )
            operator delete(String1[0]);
          v61 = 7LL;
          v60 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v64 >= 8 )
            operator delete(String2[0]);
          v64 = 7LL;
          v63 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v66 >= 8 )
            operator delete(v65[0]);
          return v17;
        }
        ++v18;
        if ( v61 >= 8 )
          operator delete(String1[0]);
      }
      else
      {
        v61 = 7LL;
        std::wstring::assign((void **)String1, (char *)L"keyname", 7uLL);
        v19 = (const wchar_t *)String2;
        if ( v64 >= 8 )
          v19 = String2[0];
        v20 = (const wchar_t *)String1;
        if ( v61 >= 8 )
          v20 = String1[0];
        v21 = _wcsicmp(v20, v19) == 0;
        if ( v61 >= 8 )
          operator delete(String1[0]);
        if ( v21 )
        {
          v22 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 136);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xA4,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
              (const char *)(unsigned int)v22);
            if ( v64 >= 8 )
              operator delete(String2[0]);
            v64 = 7LL;
            v63 = 0LL;
            LOWORD(String2[0]) = 0;
            if ( v66 >= 8 )
              operator delete(v65[0]);
            return v23;
          }
          Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 17);
          v24 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v25 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xA6,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
              (const char *)(unsigned int)v24);
            if ( v64 >= 8 )
              operator delete(String2[0]);
            v64 = 7LL;
            v63 = 0LL;
            LOWORD(String2[0]) = 0;
            if ( v66 >= 8 )
              operator delete(v65[0]);
            return v25;
          }
          ++v26;
LABEL_84:
          v34 = v57;
          goto LABEL_113;
        }
        v61 = 7LL;
        v60 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"valuename", 9uLL);
        v27 = (const wchar_t *)String2;
        if ( v64 >= 8 )
          v27 = String2[0];
        v28 = (const wchar_t *)String1;
        if ( v61 >= 8 )
          v28 = String1[0];
        v29 = _wcsicmp(v28, v27) == 0;
        if ( v61 >= 8 )
          operator delete(String1[0]);
        if ( v29 )
        {
          v30 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 168);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xAC,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
              (const char *)(unsigned int)v30);
            if ( v64 >= 8 )
              operator delete(String2[0]);
            v64 = 7LL;
            v63 = 0LL;
            LOWORD(String2[0]) = 0;
            if ( v66 >= 8 )
              operator delete(v65[0]);
            return v31;
          }
          Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 21);
          v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v33 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xAE,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
              (const char *)(unsigned int)v32);
            if ( v64 >= 8 )
              operator delete(String2[0]);
            v64 = 7LL;
            v63 = 0LL;
            LOWORD(String2[0]) = 0;
            if ( v66 >= 8 )
              operator delete(v65[0]);
            return v33;
          }
          ++v56;
          goto LABEL_84;
        }
        v61 = 7LL;
        v60 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"valuetype", 9uLL);
        v35 = (const wchar_t *)String2;
        if ( v64 >= 8 )
          v35 = String2[0];
        v36 = (const wchar_t *)String1;
        if ( v61 >= 8 )
          v36 = String1[0];
        v37 = _wcsicmp(v36, v35) == 0;
        if ( v61 >= 8 )
          operator delete(String1[0]);
        v61 = 7LL;
        v60 = 0LL;
        LOWORD(String1[0]) = 0;
        if ( v37 )
        {
          v38 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
          v39 = v38;
          if ( v38 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xB5,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
              (const char *)(unsigned int)v38);
            if ( v61 >= 8 )
              operator delete(String1[0]);
            v61 = 7LL;
            v60 = 0LL;
            LOWORD(String1[0]) = 0;
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v65, 1, 0LL);
            return v39;
          }
          if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToRegistryType((wchar_t *)String1, (_DWORD *)this + 52) < 0 )
          {
            if ( a3 )
            {
              v51 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v56);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v51, 4071LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xBE,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v65, 1, 0LL);
            return 2147944010LL;
          }
          v40 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v41 = v40;
          if ( v40 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xC0,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
              (const char *)(unsigned int)v40);
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v65, 1, 0LL);
            return v41;
          }
          ++v52;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
        }
        else
        {
          std::wstring::assign((void **)String1, (char *)L"value", 5uLL);
          v42 = (const wchar_t *)String2;
          if ( v64 >= 8 )
            v42 = String2[0];
          v43 = (const wchar_t *)String1;
          if ( v61 >= 8 )
            v43 = String1[0];
          v44 = _wcsicmp(v43, v42) == 0;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          if ( !v44 )
          {
            if ( a3 )
            {
              v53 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v56);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v53, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xD4,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v65, 1, 0LL);
            return 2147944010LL;
          }
          v45 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v65);
          v46 = v45;
          if ( v45 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xC6,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
              (const char *)(unsigned int)v45);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v65, 1, 0LL);
            return v46;
          }
          v47 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v48 = v47;
          if ( v47 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xC8,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
              (const char *)(unsigned int)v47);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            std::wstring::_Tidy(v65, 1, 0LL);
            return v48;
          }
          v57 = ++v34;
        }
      }
LABEL_113:
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || (v49 = 0, v7 == -2147024270) )
      v49 = 1;
    if ( v49 )
    {
      if ( v18 == 1 && v26 == 1 && v56 == 1 && v52 == 1 && v34 == 1 )
      {
        Microsoft::Diagnostics::CSetRegKeyAction::StoreValueData(this, v65);
        std::wstring::_Tidy(v65, 1, 0LL);
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v54 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v56);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v54, 4072LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xE1,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v65, 1, 0LL);
        result = 2147944010LL;
      }
    }
    else
    {
      if ( v7 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xD8,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
          (const char *)(unsigned int)v7);
      std::wstring::_Tidy(v65, 1, 0LL);
      result = (unsigned int)v7;
    }
  }
  catch ( ... )
  {
    v55 = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE8,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\setregkeyaction.cpp",
      (const char *)v55);
    return v55;
  }
  return result;
}
