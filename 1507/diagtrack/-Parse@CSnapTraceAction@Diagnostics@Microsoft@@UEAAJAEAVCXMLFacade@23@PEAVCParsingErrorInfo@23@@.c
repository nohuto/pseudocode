/*
 * XREFs of ?Parse@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A5960
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007F250 (-AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV-$basic_string@GU-$char_.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CSnapTraceAction::Parse(
        Microsoft::Diagnostics::CSnapTraceAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int Element; // eax
  int v7; // ebx
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 result; // rax
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rcx
  bool v14; // bl
  int InnerText; // eax
  unsigned int v16; // ebx
  wchar_t **v17; // r8
  unsigned __int64 v18; // rdx
  unsigned __int64 i; // rcx
  __int64 v20; // rdx
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // r15d
  const wchar_t *v26; // rdx
  const wchar_t *v27; // rcx
  bool v28; // bl
  int v29; // eax
  unsigned int v30; // ebx
  wchar_t **v31; // rax
  wchar_t **v32; // rax
  wchar_t **v33; // rax
  char v34; // al
  int v35; // eax
  unsigned int v36; // ebx
  unsigned int v37; // r14d
  const wchar_t *v38; // rdx
  const wchar_t *v39; // rcx
  bool v40; // bl
  int v41; // eax
  unsigned int v42; // ebx
  wchar_t **v43; // rax
  wchar_t **v44; // rax
  wchar_t **v45; // rax
  char v46; // al
  int v47; // eax
  unsigned int v48; // ebx
  char v49; // al
  __int64 v50; // [rsp+30h] [rbp-98h]
  __int64 v51; // [rsp+30h] [rbp-98h]
  __int64 v52; // [rsp+30h] [rbp-98h]
  unsigned int v53; // [rsp+30h] [rbp-98h]
  int v54; // [rsp+38h] [rbp-90h] BYREF
  __int64 v55; // [rsp+40h] [rbp-88h]
  wchar_t *String1[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v57; // [rsp+58h] [rbp-70h]
  unsigned __int64 v58; // [rsp+60h] [rbp-68h]
  wchar_t *String2[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v60; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v55 = -2LL;
  try
  {
    v25 = 0;
    v37 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v7 = Element;
      if ( Element )
        break;
      v60 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x6D,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        if ( v60 >= 8 )
          operator delete(String2[0]);
        return v9;
      }
      v58 = 7LL;
      v57 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"traceprofile", 0xCuLL);
      v12 = (const wchar_t *)String2;
      if ( v60 >= 8 )
        v12 = String2[0];
      v13 = (const wchar_t *)String1;
      if ( v58 >= 8 )
        v13 = String1[0];
      v14 = _wcsicmp(v13, v12) == 0;
      if ( v58 >= 8 )
        operator delete(String1[0]);
      v58 = 7LL;
      v57 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v14 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v16 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x72,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          if ( v58 >= 8 )
            operator delete(String1[0]);
          v58 = 7LL;
          v57 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v60 >= 8 )
            operator delete(String2[0]);
          return v16;
        }
        v17 = String1;
        if ( v58 >= 8 )
          v17 = (wchar_t **)String1[0];
        v18 = 0xCBF29CE484222325uLL;
        for ( i = 0LL; i < 2 * v57; ++i )
          v18 = 0x100000001B3LL * (*((unsigned __int8 *)v17 + i) ^ v18);
        v20 = HIDWORD(v18) ^ v18;
        *((_QWORD *)this + 17) = v20;
        v21 = Microsoft::Diagnostics::CTraceManager::AddTraceProfileToStore(lpCriticalSection, v20, (void **)String1);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x77,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
            (const char *)(unsigned int)v21);
          if ( v58 >= 8 )
            operator delete(String1[0]);
          v58 = 7LL;
          v57 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v60 >= 8 )
            operator delete(String2[0]);
          return v22;
        }
        v23 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x78,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
            (const char *)(unsigned int)v23);
          if ( v58 >= 8 )
            operator delete(String1[0]);
          v58 = 7LL;
          v57 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v60 >= 8 )
            operator delete(String2[0]);
          return v24;
        }
        ++v25;
      }
      else
      {
        std::wstring::assign((void **)String1, (char *)L"mergewithalwaysontrace", 0x16uLL);
        v26 = (const wchar_t *)String2;
        if ( v60 >= 8 )
          v26 = String2[0];
        v27 = (const wchar_t *)String1;
        if ( v58 >= 8 )
          v27 = String1[0];
        v28 = _wcsicmp(v27, v26) == 0;
        if ( v58 >= 8 )
          operator delete(String1[0]);
        v58 = 7LL;
        v57 = 0LL;
        LOWORD(String1[0]) = 0;
        if ( v28 )
        {
          v29 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x7F,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
              (const char *)(unsigned int)v29);
            if ( v58 >= 8 )
              operator delete(String1[0]);
            v58 = 7LL;
            v57 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v60 >= 8 )
              operator delete(String2[0]);
            return v30;
          }
          if ( !v57 )
            goto LABEL_61;
          v31 = String1;
          if ( v58 >= 8 )
            v31 = (wchar_t **)String1[0];
          if ( *(_WORD *)v31 == 49 )
            goto LABEL_60;
          v32 = String1;
          if ( v58 >= 8 )
            v32 = (wchar_t **)String1[0];
          if ( *(_WORD *)v32 == 84 )
            goto LABEL_60;
          v33 = String1;
          if ( v58 >= 8 )
            v33 = (wchar_t **)String1[0];
          if ( *(_WORD *)v33 == 116 )
LABEL_60:
            v34 = 1;
          else
LABEL_61:
            v34 = 0;
          *((_BYTE *)this + 144) = v34;
          v35 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v36 = v35;
          if ( v35 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x81,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
              (const char *)(unsigned int)v35);
            if ( v58 >= 8 )
              operator delete(String1[0]);
            v58 = 7LL;
            v57 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v60 >= 8 )
              operator delete(String2[0]);
            return v36;
          }
          ++v37;
        }
        else
        {
          std::wstring::assign((void **)String1, (char *)L"savetolocalstore", 0x10uLL);
          v38 = (const wchar_t *)String2;
          if ( v60 >= 8 )
            v38 = String2[0];
          v39 = (const wchar_t *)String1;
          if ( v58 >= 8 )
            v39 = String1[0];
          v40 = _wcsicmp(v39, v38) == 0;
          if ( v58 >= 8 )
            operator delete(String1[0]);
          if ( !v40 )
          {
            if ( a3 )
            {
              v50 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v54);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v50, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x94,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
              (const char *)0x8007064ALL);
            if ( v60 >= 8 )
              operator delete(String2[0]);
            return 2147944010LL;
          }
          v58 = 7LL;
          v57 = 0LL;
          LOWORD(String1[0]) = 0;
          v41 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
          v42 = v41;
          if ( v41 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x88,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
              (const char *)(unsigned int)v41);
            if ( v58 >= 8 )
              operator delete(String1[0]);
            v58 = 7LL;
            v57 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v60 >= 8 )
              operator delete(String2[0]);
            return v42;
          }
          if ( !v57 )
            goto LABEL_93;
          v43 = String1;
          if ( v58 >= 8 )
            v43 = (wchar_t **)String1[0];
          if ( *(_WORD *)v43 == 49 )
            goto LABEL_92;
          v44 = String1;
          if ( v58 >= 8 )
            v44 = (wchar_t **)String1[0];
          if ( *(_WORD *)v44 == 84 )
            goto LABEL_92;
          v45 = String1;
          if ( v58 >= 8 )
            v45 = (wchar_t **)String1[0];
          if ( *(_WORD *)v45 == 116 )
LABEL_92:
            v46 = 1;
          else
LABEL_93:
            v46 = 0;
          *((_BYTE *)this + 145) = v46;
          v47 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v48 = v47;
          if ( v47 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x8A,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
              (const char *)(unsigned int)v47);
            if ( v58 >= 8 )
              operator delete(String1[0]);
            v58 = 7LL;
            v57 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v60 >= 8 )
              operator delete(String2[0]);
            return v48;
          }
        }
      }
      if ( v58 >= 8 )
        operator delete(String1[0]);
      if ( v60 >= 8 )
        operator delete(String2[0]);
    }
    v10 = 0x80000000LL;
    if ( (int)(Element + 0x80000000) < 0 || (v49 = 0, v7 == -2147024270) )
      v49 = 1;
    if ( v49 )
    {
      if ( v25 == 1 )
      {
        if ( v37 <= 1 )
        {
          result = 0LL;
        }
        else
        {
          if ( a3 )
          {
            v52 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v54);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v52, 4078LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xAB,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
            (const char *)0x8007064ALL);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a3 )
        {
          v51 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v54);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v51, 4077LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xA2,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      if ( v7 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x98,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
          (const char *)(unsigned int)v7);
      result = (unsigned int)v7;
    }
  }
  catch ( ... )
  {
    v53 = wil::ResultFromCaughtException((wil *)v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB0,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
      (const char *)v53);
    return v53;
  }
  return result;
}
