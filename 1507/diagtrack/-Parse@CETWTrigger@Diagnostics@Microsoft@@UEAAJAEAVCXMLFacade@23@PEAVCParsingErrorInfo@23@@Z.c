/*
 * XREFs of ?Parse@CETWTrigger@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18008FF30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CETWTrigger::Parse(
        CLSID *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int Element; // eax
  int v7; // ebx
  int CurrentElementName; // ebx
  __int64 v9; // rcx
  __int64 result; // rax
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rcx
  bool v13; // bl
  int InnerText; // eax
  unsigned int v15; // ebx
  wchar_t **v16; // rcx
  HRESULT v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // r13d
  const wchar_t *v21; // rdx
  const wchar_t *v22; // rcx
  bool v23; // bl
  int v24; // eax
  unsigned int v25; // ebx
  const wchar_t *v26; // rcx
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // r12d
  const wchar_t *v30; // rdx
  const wchar_t *v31; // rcx
  bool v32; // bl
  int v33; // eax
  unsigned int v34; // ebx
  const wchar_t *v35; // rcx
  int v36; // eax
  unsigned int v37; // ebx
  int v38; // r15d
  const wchar_t *v39; // rdx
  const wchar_t *v40; // rcx
  bool v41; // bl
  int v42; // eax
  unsigned int v43; // ebx
  const wchar_t *v44; // rcx
  int v45; // eax
  unsigned int v46; // ebx
  const wchar_t *v47; // rdx
  const wchar_t *v48; // rcx
  bool v49; // bl
  int v50; // eax
  unsigned int v51; // ebx
  const wchar_t *v52; // rcx
  int v53; // eax
  unsigned int v54; // ebx
  const wchar_t *v55; // rdx
  const wchar_t *v56; // rcx
  bool v57; // bl
  int v58; // eax
  unsigned int v59; // ebx
  int v60; // eax
  unsigned int v61; // ebx
  int v62; // eax
  unsigned int v63; // ebx
  int v64; // eax
  unsigned int v65; // ebx
  int v66; // eax
  unsigned int v67; // ebx
  char v68; // al
  __int64 v69; // [rsp+30h] [rbp-98h]
  int v70; // [rsp+30h] [rbp-98h]
  __int64 v71; // [rsp+30h] [rbp-98h]
  __int64 v72; // [rsp+30h] [rbp-98h]
  __int64 v73; // [rsp+30h] [rbp-98h]
  __int64 v74; // [rsp+30h] [rbp-98h]
  unsigned int v75; // [rsp+30h] [rbp-98h]
  int v76; // [rsp+38h] [rbp-90h] BYREF
  __int64 v77; // [rsp+40h] [rbp-88h]
  wchar_t *String1[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v79; // [rsp+58h] [rbp-70h]
  unsigned __int64 v80; // [rsp+60h] [rbp-68h]
  wchar_t *String2[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v82; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v77 = -2LL;
  try
  {
    v20 = 0;
    v29 = 0;
    v38 = 0;
    v70 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v7 = Element;
      if ( Element )
        break;
      v82 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x19C,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
          (const char *)(unsigned int)CurrentElementName);
        if ( v82 >= 8 )
          operator delete(String2[0]);
        return (unsigned int)CurrentElementName;
      }
      v80 = 7LL;
      v79 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"provider", 8uLL);
      v11 = (const wchar_t *)String2;
      if ( v82 >= 8 )
        v11 = String2[0];
      v12 = (const wchar_t *)String1;
      if ( v80 >= 8 )
        v12 = String1[0];
      v13 = _wcsicmp(v12, v11) == 0;
      if ( v80 >= 8 )
        operator delete(String1[0]);
      v80 = 7LL;
      v79 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v13 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v15 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1A1,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)InnerText);
          if ( v80 >= 8 )
            operator delete(String1[0]);
          v80 = 7LL;
          v79 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v82 >= 8 )
            operator delete(String2[0]);
          return v15;
        }
        v16 = String1;
        if ( v80 >= 8 )
          v16 = (wchar_t **)String1[0];
        v17 = CLSIDFromString((LPCOLESTR)v16, this + 15);
        if ( v17 < 0 )
        {
          if ( a3 )
          {
            v69 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v76);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, v69, 4009LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1AB,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v17);
          if ( v80 >= 8 )
            operator delete(String1[0]);
          v80 = 7LL;
          v79 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v82 >= 8 )
            operator delete(String2[0]);
          return (unsigned int)v17;
        }
        v18 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1AE,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v18);
          if ( v80 >= 8 )
            operator delete(String1[0]);
          v80 = 7LL;
          v79 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v82 >= 8 )
            operator delete(String2[0]);
          return v19;
        }
        ++v20;
        goto LABEL_81;
      }
      std::wstring::assign((void **)String1, (char *)L"id", 2uLL);
      v21 = (const wchar_t *)String2;
      if ( v82 >= 8 )
        v21 = String2[0];
      v22 = (const wchar_t *)String1;
      if ( v80 >= 8 )
        v22 = String1[0];
      v23 = _wcsicmp(v22, v21) == 0;
      if ( v80 >= 8 )
        operator delete(String1[0]);
      v79 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v23 )
      {
        v80 = 7LL;
        v24 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1B5,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v24);
          if ( v80 >= 8 )
            operator delete(String1[0]);
          v80 = 7LL;
          v79 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v82 >= 8 )
            operator delete(String2[0]);
          return v25;
        }
        v26 = (const wchar_t *)String1;
        if ( v80 >= 8 )
          v26 = String1[0];
        this[16].Data1 = _wcstoui64(v26, 0LL, 0);
        v27 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1B9,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v27);
          if ( v80 >= 8 )
            operator delete(String1[0]);
          v80 = 7LL;
          v79 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v82 >= 8 )
            operator delete(String2[0]);
          return v28;
        }
        ++v29;
LABEL_81:
        if ( v80 >= 8 )
          operator delete(String1[0]);
        goto LABEL_126;
      }
      v80 = 7LL;
      std::wstring::assign((void **)String1, (char *)L"version", 7uLL);
      v30 = (const wchar_t *)String2;
      if ( v82 >= 8 )
        v30 = String2[0];
      v31 = (const wchar_t *)String1;
      if ( v80 >= 8 )
        v31 = String1[0];
      v32 = _wcsicmp(v31, v30) == 0;
      if ( v80 >= 8 )
        operator delete(String1[0]);
      v80 = 7LL;
      v79 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v32 )
      {
        v33 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v34 = v33;
        if ( v33 >= 0 )
        {
          v35 = (const wchar_t *)String1;
          if ( v80 >= 8 )
            v35 = String1[0];
          *(_DWORD *)&this[16].Data2 = _wcstoui64(v35, 0LL, 0);
          v36 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v37 = v36;
          if ( v36 >= 0 )
          {
            ++v38;
            goto LABEL_81;
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1C4,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v36);
          if ( v80 >= 8 )
            operator delete(String1[0]);
          v80 = 7LL;
          v79 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v82 >= 8 )
            operator delete(String2[0]);
          return v37;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1C0,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v33);
          if ( v80 >= 8 )
            operator delete(String1[0]);
          v80 = 7LL;
          v79 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v82 >= 8 )
            operator delete(String2[0]);
          return v34;
        }
      }
      std::wstring::assign((void **)String1, (char *)L"keywords", 8uLL);
      v39 = (const wchar_t *)String2;
      if ( v82 >= 8 )
        v39 = String2[0];
      v40 = (const wchar_t *)String1;
      if ( v80 >= 8 )
        v40 = String1[0];
      v41 = _wcsicmp(v40, v39) == 0;
      if ( v80 >= 8 )
        operator delete(String1[0]);
      v80 = 7LL;
      v79 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v41 )
      {
        v42 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v43 = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1CB,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v42);
          if ( v80 >= 8 )
            operator delete(String1[0]);
          v80 = 7LL;
          v79 = 0LL;
          LOWORD(String1[0]) = 0;
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v43;
        }
        v44 = (const wchar_t *)String1;
        if ( v80 >= 8 )
          v44 = String1[0];
        *(_QWORD *)this[16].Data4 = _wcstoui64(v44, 0LL, 0);
        v45 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v46 = v45;
        if ( v45 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1CF,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v45);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v46;
        }
        ++v70;
LABEL_110:
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        goto LABEL_126;
      }
      std::wstring::assign((void **)String1, (char *)L"level", 5uLL);
      v47 = (const wchar_t *)String2;
      if ( v82 >= 8 )
        v47 = String2[0];
      v48 = (const wchar_t *)String1;
      if ( v80 >= 8 )
        v48 = String1[0];
      v49 = _wcsicmp(v48, v47) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      v80 = 7LL;
      v79 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v49 )
      {
        v50 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v51 = v50;
        if ( v50 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1D6,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v50);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v51;
        }
        v52 = (const wchar_t *)String1;
        if ( v80 >= 8 )
          v52 = String1[0];
        LOBYTE(this[17].Data1) = _wcstoui64(v52, 0LL, 0);
        v53 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v54 = v53;
        if ( v53 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1DA,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)(unsigned int)v53);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v54;
        }
        goto LABEL_110;
      }
      std::wstring::assign((void **)String1, (char *)L"data", 4uLL);
      v55 = (const wchar_t *)String2;
      if ( v82 >= 8 )
        v55 = String2[0];
      v56 = (const wchar_t *)String1;
      if ( v80 >= 8 )
        v56 = String1[0];
      v57 = _wcsicmp(v56, v55) == 0;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      if ( !v57 )
      {
        if ( a3 )
        {
          v71 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v76);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, v71, 4000LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1F2,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return 2147944010LL;
      }
      v58 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v59 = v58;
      if ( v58 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1E2,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
          (const char *)(unsigned int)v58);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v59;
      }
      v60 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v61 = v60;
      if ( v60 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1E3,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
          (const char *)(unsigned int)v60);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v61;
      }
      v62 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v63 = v62;
      if ( v62 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1E4,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
          (const char *)(unsigned int)v62);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v63;
      }
      v64 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v65 = v64;
      if ( v64 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1E5,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
          (const char *)(unsigned int)v64);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v65;
      }
      v66 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v67 = v66;
      if ( v66 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1E8,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
          (const char *)(unsigned int)v66);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return v67;
      }
LABEL_126:
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    v9 = 0x80000000LL;
    if ( (int)(Element + 0x80000000) < 0 || (v68 = 0, v7 == -2147024270) )
      v68 = 1;
    if ( !v68 )
    {
      if ( v7 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1F6,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
          (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
    if ( v20 == 1 && v70 == 1 )
    {
      if ( v29 )
      {
        BYTE1(this[17].Data1) = 0;
        if ( v29 != 1 || v38 != 1 )
        {
          if ( a3 )
          {
            v73 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v76);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, v73, 4010LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x21D,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)0x8007064ALL);
          return 2147944010LL;
        }
      }
      else
      {
        BYTE1(this[17].Data1) = 1;
        if ( v38 )
        {
          if ( a3 )
          {
            v72 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v76);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, v72, 4010LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x210,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
            (const char *)0x8007064ALL);
          return 2147944010LL;
        }
      }
      return 0LL;
    }
    if ( a3 )
    {
      v74 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v76);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 300LL, v74, 4010LL);
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x203,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
      (const char *)0x8007064ALL);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    v75 = wil::ResultFromCaughtException((wil *)v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x223,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
      (const char *)v75);
    return v75;
  }
  return result;
}
