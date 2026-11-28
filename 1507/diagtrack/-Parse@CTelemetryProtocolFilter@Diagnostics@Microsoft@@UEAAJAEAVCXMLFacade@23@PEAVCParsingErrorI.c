/*
 * XREFs of ?Parse@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800BB150
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterComparisonOperator@23@@Z @ 0x18000BC18 (-ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x18000D2F0 (-ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CTelemetryProtocolFilter::Parse(
        Microsoft::Diagnostics::CTelemetryProtocolFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int Element; // eax
  int v7; // ebx
  const wchar_t *v8; // rdx
  const wchar_t *v9; // rcx
  bool v10; // bl
  const wchar_t **v11; // rbx
  int InnerText; // eax
  unsigned int v13; // esi
  __int64 v14; // rcx
  __int64 result; // rax
  const wchar_t *v16; // rcx
  const wchar_t *v17; // rcx
  const wchar_t *v18; // rcx
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // r12d
  int v22; // esi
  const wchar_t *v23; // rdx
  const wchar_t *v24; // rcx
  bool v25; // bl
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  const wchar_t *v30; // rdx
  const wchar_t *v31; // rcx
  bool v32; // bl
  int v33; // eax
  unsigned int v34; // ebx
  int v35; // eax
  unsigned int v36; // ebx
  const wchar_t *v37; // rdx
  const wchar_t *v38; // rcx
  bool v39; // bl
  int v40; // eax
  unsigned int v41; // ebx
  const wchar_t *v42; // rcx
  int v43; // eax
  unsigned int v44; // ebx
  int v45; // r13d
  const wchar_t *v46; // rdx
  const wchar_t *v47; // rcx
  bool v48; // bl
  int v49; // eax
  unsigned int v50; // ebx
  int v51; // eax
  unsigned int v52; // ebx
  char v53; // al
  __int64 v54; // [rsp+30h] [rbp-A8h]
  int v55; // [rsp+30h] [rbp-A8h]
  __int64 v56; // [rsp+30h] [rbp-A8h]
  __int64 v57; // [rsp+30h] [rbp-A8h]
  __int64 v58; // [rsp+30h] [rbp-A8h]
  __int64 v59; // [rsp+30h] [rbp-A8h]
  unsigned int v60; // [rsp+30h] [rbp-A8h]
  int v61; // [rsp+38h] [rbp-A0h] BYREF
  int v62; // [rsp+40h] [rbp-98h]
  __int64 v63; // [rsp+48h] [rbp-90h]
  wchar_t *String1[2]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v65; // [rsp+60h] [rbp-78h]
  unsigned __int64 v66; // [rsp+68h] [rbp-70h]
  wchar_t *String2[3]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v68; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v63 = -2LL;
  try
  {
    v21 = 0;
    v22 = 0;
    v55 = 0;
    v62 = 0;
    v45 = 0;
    v61 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v7 = Element;
      if ( Element )
        break;
      v68 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      v66 = 7LL;
      v65 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"section", 7uLL);
      v8 = (const wchar_t *)String2;
      if ( v68 >= 8 )
        v8 = String2[0];
      v9 = (const wchar_t *)String1;
      if ( v66 >= 8 )
        v9 = String1[0];
      v10 = _wcsicmp(v9, v8) == 0;
      if ( v66 >= 8 )
        operator delete(String1[0]);
      if ( v10 )
      {
        v11 = (const wchar_t **)((char *)this + 56);
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 56);
        v13 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xC0,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
            (const char *)(unsigned int)InnerText);
          if ( v68 >= 8 )
            operator delete(String2[0]);
          return v13;
        }
        if ( *((_QWORD *)this + 10) < 8uLL )
          v16 = (const wchar_t *)((char *)this + 56);
        else
          v16 = *v11;
        if ( _wcsicmp(v16, L"ctrl") )
        {
          v17 = *((_QWORD *)this + 10) < 8uLL ? (const wchar_t *)((char *)this + 56) : *v11;
          if ( _wcsicmp(v17, L"os") )
          {
            v18 = *((_QWORD *)this + 10) < 8uLL ? (const wchar_t *)((char *)this + 56) : *v11;
            if ( _wcsicmp(v18, L"hw") )
            {
              if ( a3 )
              {
                v54 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v61);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v54, 4083LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xCB,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                (const char *)0x8007064ALL);
              if ( v68 >= 8 )
                operator delete(String2[0]);
              return 2147944010LL;
            }
          }
        }
        v19 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xCE,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
            (const char *)(unsigned int)v19);
          if ( v68 >= 8 )
            operator delete(String2[0]);
          return v20;
        }
        ++v21;
        v22 = v55;
      }
      else
      {
        v66 = 7LL;
        v65 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"property", 8uLL);
        v23 = (const wchar_t *)String2;
        if ( v68 >= 8 )
          v23 = String2[0];
        v24 = (const wchar_t *)String1;
        if ( v66 >= 8 )
          v24 = String1[0];
        v25 = _wcsicmp(v24, v23) == 0;
        if ( v66 >= 8 )
          operator delete(String1[0]);
        if ( v25 )
        {
          v26 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 88);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xD4,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
              (const char *)(unsigned int)v26);
            if ( v68 >= 8 )
              operator delete(String2[0]);
            return v27;
          }
          v28 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v29 = v28;
          if ( v28 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xD5,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
              (const char *)(unsigned int)v28);
            if ( v68 >= 8 )
              operator delete(String2[0]);
            return v29;
          }
          v55 = ++v22;
        }
        else
        {
          v66 = 7LL;
          v65 = 0LL;
          LOWORD(String1[0]) = 0;
          std::wstring::assign((void **)String1, (char *)L"value", 5uLL);
          v30 = (const wchar_t *)String2;
          if ( v68 >= 8 )
            v30 = String2[0];
          v31 = (const wchar_t *)String1;
          if ( v66 >= 8 )
            v31 = String1[0];
          v32 = _wcsicmp(v31, v30) == 0;
          if ( v66 >= 8 )
            operator delete(String1[0]);
          if ( v32 )
          {
            v33 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 128);
            v34 = v33;
            if ( v33 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xDB,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                (const char *)(unsigned int)v33);
              if ( v68 >= 8 )
                operator delete(String2[0]);
              return v34;
            }
            v35 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v36 = v35;
            if ( v35 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xDC,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                (const char *)(unsigned int)v35);
              if ( v68 >= 8 )
                operator delete(String2[0]);
              return v36;
            }
            ++v62;
          }
          else
          {
            v66 = 7LL;
            v65 = 0LL;
            LOWORD(String1[0]) = 0;
            std::wstring::assign((void **)String1, (char *)L"operation", 9uLL);
            v37 = (const wchar_t *)String2;
            if ( v68 >= 8 )
              v37 = String2[0];
            v38 = (const wchar_t *)String1;
            if ( v66 >= 8 )
              v38 = String1[0];
            v39 = _wcsicmp(v38, v37) == 0;
            if ( v66 >= 8 )
              operator delete(String1[0]);
            v66 = 7LL;
            v65 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v39 )
            {
              v40 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
              v41 = v40;
              if ( v40 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xE3,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v40);
                if ( v66 >= 8 )
                  operator delete(String1[0]);
                v66 = 7LL;
                v65 = 0LL;
                LOWORD(String1[0]) = 0;
                if ( v68 >= 8 )
                  operator delete(String2[0]);
                return v41;
              }
              v42 = (const wchar_t *)String1;
              if ( v66 >= 8 )
                v42 = String1[0];
              if ( _wcsicmp(v42, L"equal") )
              {
                if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToOperation(
                            (wchar_t *)String1,
                            (_DWORD *)this + 30) < 0 )
                {
                  if ( a3 )
                  {
                    v56 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v61);
                    Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v56, 4084LL);
                  }
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0xEB,
                    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                    (const char *)0x8007064ALL);
                  if ( v66 >= 8 )
                    operator delete(String1[0]);
                  v66 = 7LL;
                  v65 = 0LL;
                  LOWORD(String1[0]) = 0;
                  if ( v68 >= 8 )
                    operator delete(String2[0]);
                  return 2147944010LL;
                }
              }
              else
              {
                *((_DWORD *)this + 30) = 1;
              }
              v43 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v44 = v43;
              if ( v43 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xED,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v43);
                if ( v66 >= 8 )
                  operator delete(String1[0]);
                v66 = 7LL;
                v65 = 0LL;
                LOWORD(String1[0]) = 0;
                if ( v68 >= 8 )
                  operator delete(String2[0]);
                return v44;
              }
              ++v45;
              if ( v66 >= 8 )
                operator delete(String1[0]);
            }
            else
            {
              std::wstring::assign((void **)String1, (char *)L"type", 4uLL);
              v46 = (const wchar_t *)String2;
              if ( v68 >= 8 )
                v46 = String2[0];
              v47 = (const wchar_t *)String1;
              if ( v66 >= 8 )
                v47 = String1[0];
              v48 = _wcsicmp(v47, v46) == 0;
              if ( v66 >= 8 )
                operator delete(String1[0]);
              if ( !v48 )
              {
                if ( a3 )
                {
                  v58 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v61);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v58, 4000LL);
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x10A,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                return 2147944010LL;
              }
              v66 = 7LL;
              v65 = 0LL;
              LOWORD(String1[0]) = 0;
              v49 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
              v50 = v49;
              if ( v49 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xF4,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v49);
                if ( v66 >= 8 )
                  operator delete(String1[0]);
                v66 = 7LL;
                v65 = 0LL;
                LOWORD(String1[0]) = 0;
                if ( v68 >= 8 )
                  operator delete(String2[0]);
                return v50;
              }
              if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToTdhType((wchar_t *)String1, (_DWORD *)this + 40) < 0 )
              {
                if ( a3 )
                {
                  v57 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v61);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v57, 4085LL);
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xFC,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                  (const char *)0x8007064ALL);
                if ( v66 >= 8 )
                  operator delete(String1[0]);
                v66 = 7LL;
                v65 = 0LL;
                LOWORD(String1[0]) = 0;
                if ( v68 >= 8 )
                  operator delete(String2[0]);
                return 2147944010LL;
              }
              v51 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v52 = v51;
              if ( v51 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xFE,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
                  (const char *)(unsigned int)v51);
                if ( v66 >= 8 )
                  operator delete(String1[0]);
                v66 = 7LL;
                v65 = 0LL;
                LOWORD(String1[0]) = 0;
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                return v52;
              }
              ++v61;
              std::wstring::_Tidy((void **)String1, 1, 0LL);
            }
          }
        }
      }
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    v14 = 0x80000000LL;
    if ( (int)(Element + 0x80000000) < 0 || (v53 = 0, v7 == -2147024270) )
      v53 = 1;
    if ( v53 )
    {
      if ( v21 == 1 && v22 == 1 && v62 == 1 && v45 == 1 && v61 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v59 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v61);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v59, 4086LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x119,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      if ( v7 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x10F,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
          (const char *)(unsigned int)v7);
      result = (unsigned int)v7;
    }
  }
  catch ( ... )
  {
    v60 = wil::ResultFromCaughtException((wil *)v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11E,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\telemetryprotocolfilter.cpp",
      (const char *)v60);
    return v60;
  }
  return result;
}
