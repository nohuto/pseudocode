/*
 * XREFs of ?Parse@CStartTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A6410
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007F250 (-AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV-$basic_string@GU-$char_.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1800D70CC (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CStartTraceAction::Parse(
        Microsoft::Diagnostics::CStartTraceAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r12d
  int v7; // r15d
  bool v8; // bl
  void **v9; // rax
  void **v10; // rax
  void **v11; // rax
  char v12; // al
  int Element; // eax
  int v14; // ebx
  int CurrentElementName; // ebx
  wil *v16; // rcx
  __int64 result; // rax
  const wchar_t *v18; // rdx
  const wchar_t *v19; // rcx
  bool v20; // bl
  int InnerText; // eax
  unsigned int v22; // ebx
  wchar_t **v23; // r8
  unsigned __int64 v24; // rdx
  unsigned __int64 i; // rcx
  __int64 v26; // rdx
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // ebx
  const wchar_t *v31; // rdx
  const wchar_t *v32; // rcx
  bool v33; // bl
  int v34; // eax
  unsigned int v35; // ebx
  const wchar_t *v36; // rcx
  int v37; // eax
  unsigned int v38; // ebx
  const wchar_t *v39; // rdx
  const wchar_t *v40; // rcx
  bool v41; // bl
  int v42; // eax
  unsigned int v43; // ebx
  const wchar_t *v44; // rcx
  int v45; // eax
  unsigned int v46; // ebx
  char v47; // al
  unsigned int v48; // [rsp+30h] [rbp-B8h]
  __int64 v49; // [rsp+30h] [rbp-B8h]
  __int64 v50; // [rsp+30h] [rbp-B8h]
  __int64 v51; // [rsp+30h] [rbp-B8h]
  __int64 v52; // [rsp+30h] [rbp-B8h]
  unsigned int v53; // [rsp+30h] [rbp-B8h]
  int v54; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v55; // [rsp+40h] [rbp-A8h]
  wchar_t *String1[2]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v57; // [rsp+58h] [rbp-90h]
  unsigned __int64 v58; // [rsp+60h] [rbp-88h]
  wchar_t *String2[2]; // [rsp+68h] [rbp-80h] BYREF
  __int64 v60; // [rsp+78h] [rbp-70h]
  unsigned __int64 v61; // [rsp+80h] [rbp-68h]
  void *v62[2]; // [rsp+88h] [rbp-60h] BYREF
  __int64 v63; // [rsp+98h] [rbp-50h]
  unsigned __int64 v64; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v55 = -2LL;
  try
  {
    v6 = 0;
    v7 = 0;
    v48 = 0;
    v64 = 7LL;
    v63 = 0LL;
    LOWORD(v62[0]) = 0;
    v61 = 7LL;
    v60 = 0LL;
    LOWORD(String2[0]) = 0;
    std::wstring::assign((void **)String2, (char *)L"isautologger", 0xCuLL);
    v58 = 7LL;
    v57 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, (char *)&psz, 0LL);
    v8 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(a2, String1, String2, v62) != 1;
    if ( v58 >= 8 )
      operator delete(String1[0]);
    v58 = 7LL;
    v57 = 0LL;
    LOWORD(String1[0]) = 0;
    if ( v61 >= 8 )
      operator delete(String2[0]);
    if ( v8 )
    {
      if ( !v63 )
        goto LABEL_18;
      v9 = v62;
      if ( v64 >= 8 )
        v9 = (void **)v62[0];
      if ( *(_WORD *)v9 == 49 )
        goto LABEL_17;
      v10 = v62;
      if ( v64 >= 8 )
        v10 = (void **)v62[0];
      if ( *(_WORD *)v10 == 84 )
        goto LABEL_17;
      v11 = v62;
      if ( v64 >= 8 )
        v11 = (void **)v62[0];
      if ( *(_WORD *)v11 == 116 )
LABEL_17:
        v12 = 1;
      else
LABEL_18:
        v12 = 0;
      *((_BYTE *)this + 152) = v12;
    }
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v14 = Element;
      if ( Element )
        break;
      v61 = 7LL;
      v60 = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x61,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        if ( v61 >= 8 )
          operator delete(String2[0]);
        v61 = 7LL;
        v60 = 0LL;
        LOWORD(String2[0]) = 0;
        if ( v64 >= 8 )
          operator delete(v62[0]);
        return (unsigned int)CurrentElementName;
      }
      v58 = 7LL;
      v57 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"traceprofile", 0xCuLL);
      v18 = (const wchar_t *)String2;
      if ( v61 >= 8 )
        v18 = String2[0];
      v19 = (const wchar_t *)String1;
      if ( v58 >= 8 )
        v19 = String1[0];
      v20 = _wcsicmp(v19, v18) == 0;
      if ( v58 >= 8 )
        operator delete(String1[0]);
      v58 = 7LL;
      v57 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v20 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v22 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x66,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          if ( v58 >= 8 )
            operator delete(String1[0]);
          v58 = 7LL;
          v57 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v61 >= 8 )
            operator delete(String2[0]);
          v61 = 7LL;
          v60 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v64 >= 8 )
            operator delete(v62[0]);
          return v22;
        }
        v23 = String1;
        if ( v58 >= 8 )
          v23 = (wchar_t **)String1[0];
        v24 = 0xCBF29CE484222325uLL;
        for ( i = 0LL; i < 2 * v57; ++i )
          v24 = 0x100000001B3LL * (*((unsigned __int8 *)v23 + i) ^ v24);
        v26 = HIDWORD(v24) ^ v24;
        *((_QWORD *)this + 17) = v26;
        v27 = Microsoft::Diagnostics::CTraceManager::AddTraceProfileToStore(lpCriticalSection, v26, (void **)String1);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x6B,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
            (const char *)(unsigned int)v27);
          if ( v58 >= 8 )
            operator delete(String1[0]);
          v58 = 7LL;
          v57 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v61 >= 8 )
            operator delete(String2[0]);
          v61 = 7LL;
          v60 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v64 >= 8 )
            operator delete(v62[0]);
          return v28;
        }
        v29 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x6D,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
            (const char *)(unsigned int)v29);
          if ( v58 >= 8 )
            operator delete(String1[0]);
          v58 = 7LL;
          v57 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v61 >= 8 )
            operator delete(String2[0]);
          v61 = 7LL;
          v60 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v64 >= 8 )
            operator delete(v62[0]);
          return v30;
        }
        ++v6;
LABEL_89:
        if ( v58 >= 8 )
          operator delete(String1[0]);
        goto LABEL_105;
      }
      std::wstring::assign((void **)String1, (char *)L"maxdurationsec", 0xEuLL);
      v31 = (const wchar_t *)String2;
      if ( v61 >= 8 )
        v31 = String2[0];
      v32 = (const wchar_t *)String1;
      if ( v58 >= 8 )
        v32 = String1[0];
      v33 = _wcsicmp(v32, v31) == 0;
      if ( v58 >= 8 )
        operator delete(String1[0]);
      v58 = 7LL;
      v57 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v33 )
      {
        v34 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v35 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x74,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
            (const char *)(unsigned int)v34);
          if ( v58 >= 8 )
            operator delete(String1[0]);
          v58 = 7LL;
          v57 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v61 >= 8 )
            operator delete(String2[0]);
          v61 = 7LL;
          v60 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v64 >= 8 )
            operator delete(v62[0]);
          return v35;
        }
        v36 = (const wchar_t *)String1;
        if ( v58 >= 8 )
          v36 = String1[0];
        *((_DWORD *)this + 36) = _wcstoui64(v36, 0LL, 0);
        v37 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v38 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x78,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
            (const char *)(unsigned int)v37);
          if ( v58 >= 8 )
            operator delete(String1[0]);
          v58 = 7LL;
          v57 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v61 >= 8 )
            operator delete(String2[0]);
          v61 = 7LL;
          v60 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v64 >= 8 )
            operator delete(v62[0]);
          return v38;
        }
        ++v7;
        goto LABEL_89;
      }
      std::wstring::assign((void **)String1, (char *)L"tracepriority", 0xDuLL);
      v39 = (const wchar_t *)String2;
      if ( v61 >= 8 )
        v39 = String2[0];
      v40 = (const wchar_t *)String1;
      if ( v58 >= 8 )
        v40 = String1[0];
      v41 = _wcsicmp(v40, v39) == 0;
      if ( v58 >= 8 )
        operator delete(String1[0]);
      if ( !v41 )
      {
        if ( a3 )
        {
          v49 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v54);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v49, 4000LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x8F,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        std::wstring::_Tidy(v62, 1, 0LL);
        return 2147944010LL;
      }
      v58 = 7LL;
      v57 = 0LL;
      LOWORD(String1[0]) = 0;
      v42 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
      v43 = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x7F,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
          (const char *)(unsigned int)v42);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        std::wstring::_Tidy(v62, 1, 0LL);
        return v43;
      }
      v44 = (const wchar_t *)String1;
      if ( v58 >= 8 )
        v44 = String1[0];
      *((_DWORD *)this + 37) = _wcstoui64(v44, 0LL, 0);
      v45 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v46 = v45;
      if ( v45 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x83,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
          (const char *)(unsigned int)v45);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        std::wstring::_Tidy(v62, 1, 0LL);
        return v46;
      }
      ++v48;
      std::wstring::_Tidy((void **)String1, 1, 0LL);
LABEL_105:
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || (v47 = 0, v14 == -2147024270) )
      v47 = 1;
    if ( v47 )
    {
      if ( v6 == 1 )
      {
        if ( v7 == 1 )
        {
          if ( v48 <= 1 )
          {
            std::wstring::_Tidy(v62, 1, 0LL);
            result = 0LL;
          }
          else
          {
            if ( a3 )
            {
              v52 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v54);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v52, 4079LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xAE,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v62, 1, 0LL);
            result = 2147944010LL;
          }
        }
        else
        {
          if ( a3 )
          {
            v51 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v54);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v51, 4080LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xA5,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy(v62, 1, 0LL);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a3 )
        {
          v50 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v54);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v50, 4079LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x9C,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v62, 1, 0LL);
        result = 2147944010LL;
      }
    }
    else
    {
      if ( v14 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x93,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
          (const char *)(unsigned int)v14);
      std::wstring::_Tidy(v62, 1, 0LL);
      result = (unsigned int)v14;
    }
  }
  catch ( ... )
  {
    v53 = wil::ResultFromCaughtException(v16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB3,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\starttraceaction.cpp",
      (const char *)v53);
    return v53;
  }
  return result;
}
