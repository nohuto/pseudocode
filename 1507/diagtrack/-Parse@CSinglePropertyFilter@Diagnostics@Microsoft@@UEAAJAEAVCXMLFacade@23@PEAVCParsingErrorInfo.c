/*
 * XREFs of ?Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B9270
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?ConvertStringToMathOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterMathOperator@23@@Z @ 0x18000BB68 (-ConvertStringToMathOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterComparisonOperator@23@@Z @ 0x18000BC18 (-ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ParseTriggerPropertyName@Utils@Diagnostics@Microsoft@@SA?AW4DataModelType@@AEAV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x1800159A0 (-ParseTriggerPropertyName@Utils@Diagnostics@Microsoft@@SA-AW4DataModelType@@AEAV-$vector@UProper.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B9F44 (-ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVC.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CSinglePropertyFilter::Parse(
        Microsoft::Diagnostics::CSinglePropertyFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int Element; // eax
  int v7; // ebx
  const wchar_t *v8; // rdx
  const wchar_t *v9; // rcx
  bool v10; // bl
  const wchar_t *v11; // rbx
  int InnerText; // eax
  unsigned int v13; // r14d
  __int64 v14; // rcx
  __int64 result; // rax
  const wchar_t *v16; // rcx
  char v17; // r13
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // r14d
  const wchar_t *v21; // rdx
  const wchar_t *v22; // rcx
  bool v23; // bl
  int v24; // eax
  unsigned int v25; // ebx
  const wchar_t *v26; // rdx
  const wchar_t *v27; // rcx
  bool v28; // bl
  int v29; // eax
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // ebx
  const wchar_t *v33; // rdx
  const wchar_t *v34; // rcx
  bool v35; // bl
  int v36; // eax
  unsigned int v37; // ebx
  const wchar_t *v38; // rcx
  int v39; // eax
  unsigned int v40; // ebx
  int v41; // r12d
  const wchar_t *v42; // rdx
  const wchar_t *v43; // rcx
  bool v44; // bl
  int v45; // eax
  unsigned int v46; // ebx
  int v47; // eax
  unsigned int v48; // ebx
  const wchar_t *v49; // rdx
  const wchar_t *v50; // rcx
  bool v51; // bl
  int v52; // eax
  unsigned int v53; // ebx
  int v54; // eax
  unsigned int v55; // ebx
  const wchar_t *v56; // rdx
  const wchar_t *v57; // rcx
  bool v58; // bl
  int v59; // eax
  unsigned int v60; // ebx
  const wchar_t *v61; // rcx
  int v62; // eax
  unsigned int v63; // ebx
  int v65; // [rsp+30h] [rbp-A8h]
  __int64 v66; // [rsp+30h] [rbp-A8h]
  __int64 v67; // [rsp+30h] [rbp-A8h]
  __int64 v68; // [rsp+30h] [rbp-A8h]
  __int64 v69; // [rsp+30h] [rbp-A8h]
  __int64 v70; // [rsp+30h] [rbp-A8h]
  unsigned int v71; // [rsp+30h] [rbp-A8h]
  int v72; // [rsp+38h] [rbp-A0h] BYREF
  int v73; // [rsp+40h] [rbp-98h]
  int v74; // [rsp+44h] [rbp-94h]
  __int64 v75; // [rsp+48h] [rbp-90h]
  wchar_t *String1[2]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v77; // [rsp+60h] [rbp-78h]
  unsigned __int64 v78; // [rsp+68h] [rbp-70h]
  wchar_t *String2[3]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v80; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v75 = -2LL;
  try
  {
    v20 = 0;
    v65 = 0;
    v73 = 0;
    v74 = 0;
    v72 = 0;
    v41 = 0;
    v17 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v7 = Element;
      if ( Element )
        break;
      v80 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      v78 = 7LL;
      v77 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"triggername", 0xBuLL);
      v8 = (const wchar_t *)String2;
      if ( v80 >= 8 )
        v8 = String2[0];
      v9 = (const wchar_t *)String1;
      if ( v78 >= 8 )
        v9 = String1[0];
      v10 = _wcsicmp(v9, v8) == 0;
      if ( v78 >= 8 )
        operator delete(String1[0]);
      if ( v10 )
      {
        v11 = (const wchar_t *)((char *)this + 64);
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 64);
        v13 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x11C,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          if ( v80 >= 8 )
            operator delete(String2[0]);
          return v13;
        }
        if ( *((_QWORD *)this + 11) < 8uLL )
          v16 = (const wchar_t *)((char *)this + 64);
        else
          v16 = *(const wchar_t **)v11;
        if ( _wcsicmp(v16, L"TelClientSynthetic.__metadata") )
        {
          if ( *((_QWORD *)this + 11) >= 8uLL )
            v11 = *(const wchar_t **)v11;
          if ( !_wcsicmp(v11, L"TelClientSynthetic.__model") )
            v17 = 1;
        }
        else
        {
          *((_BYTE *)this + 56) = 1;
        }
        v18 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x127,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v18);
          if ( v80 >= 8 )
            operator delete(String2[0]);
          return v19;
        }
        v20 = ++v65;
      }
      else
      {
        v78 = 7LL;
        v77 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"propertyselector", 0x10uLL);
        v21 = (const wchar_t *)String2;
        if ( v80 >= 8 )
          v21 = String2[0];
        v22 = (const wchar_t *)String1;
        if ( v78 >= 8 )
          v22 = String1[0];
        v23 = _wcsicmp(v22, v21) == 0;
        if ( v78 >= 8 )
          operator delete(String1[0]);
        if ( v23 )
        {
          v24 = Microsoft::Diagnostics::CSinglePropertyFilter::ParsePropertySelector(this, a2, a3);
          v25 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x12D,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
              (const char *)(unsigned int)v24);
            if ( v80 >= 8 )
              operator delete(String2[0]);
            return v25;
          }
          if ( v17 )
            *((_BYTE *)this + 57) = Microsoft::Diagnostics::Utils::ParseTriggerPropertyName((void ***)this + 12);
          ++v73;
        }
        else
        {
          v78 = 7LL;
          v77 = 0LL;
          LOWORD(String1[0]) = 0;
          std::wstring::assign((void **)String1, (char *)L"bitmask", 7uLL);
          v26 = (const wchar_t *)String2;
          if ( v80 >= 8 )
            v26 = String2[0];
          v27 = (const wchar_t *)String1;
          if ( v78 >= 8 )
            v27 = String1[0];
          v28 = _wcsicmp(v27, v26) == 0;
          if ( v78 >= 8 )
            operator delete(String1[0]);
          if ( v28 )
          {
            v29 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 120);
            v30 = v29;
            if ( v29 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x138,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v29);
              if ( v80 >= 8 )
                operator delete(String2[0]);
              return v30;
            }
            v31 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v32 = v31;
            if ( v31 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x139,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                (const char *)(unsigned int)v31);
              if ( v80 >= 8 )
                operator delete(String2[0]);
              return v32;
            }
          }
          else
          {
            v78 = 7LL;
            v77 = 0LL;
            LOWORD(String1[0]) = 0;
            std::wstring::assign((void **)String1, (char *)L"mathoperation", 0xDuLL);
            v33 = (const wchar_t *)String2;
            if ( v80 >= 8 )
              v33 = String2[0];
            v34 = (const wchar_t *)String1;
            if ( v78 >= 8 )
              v34 = String1[0];
            v35 = _wcsicmp(v34, v33) == 0;
            if ( v78 >= 8 )
              operator delete(String1[0]);
            v78 = 7LL;
            v77 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v35 )
            {
              v36 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
              v37 = v36;
              if ( v36 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x13E,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v36);
                if ( v78 >= 8 )
                  operator delete(String1[0]);
                v78 = 7LL;
                v77 = 0LL;
                LOWORD(String1[0]) = 0;
                if ( v80 >= 8 )
                  operator delete(String2[0]);
                return v37;
              }
              v38 = (const wchar_t *)String1;
              if ( v78 >= 8 )
                v38 = String1[0];
              if ( _wcsicmp(v38, L"add") )
              {
                if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToMathOperation(
                            (wchar_t *)String1,
                            (_DWORD *)this + 38) < 0 )
                {
                  if ( a3 )
                  {
                    v66 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v72);
                    Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v66, 4073LL);
                  }
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x146,
                    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                    (const char *)0x8007064ALL);
                  if ( v78 >= 8 )
                    operator delete(String1[0]);
                  v78 = 7LL;
                  v77 = 0LL;
                  LOWORD(String1[0]) = 0;
                  if ( v80 >= 8 )
                    operator delete(String2[0]);
                  return 2147944010LL;
                }
              }
              else
              {
                *((_DWORD *)this + 38) = 1;
              }
              v39 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v40 = v39;
              if ( v39 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x148,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                  (const char *)(unsigned int)v39);
                if ( v78 >= 8 )
                  operator delete(String1[0]);
                v78 = 7LL;
                v77 = 0LL;
                LOWORD(String1[0]) = 0;
                if ( v80 >= 8 )
                  operator delete(String2[0]);
                return v40;
              }
              ++v41;
              if ( v78 >= 8 )
                operator delete(String1[0]);
            }
            else
            {
              std::wstring::assign((void **)String1, (char *)L"constant", 8uLL);
              v42 = (const wchar_t *)String2;
              if ( v80 >= 8 )
                v42 = String2[0];
              v43 = (const wchar_t *)String1;
              if ( v78 >= 8 )
                v43 = String1[0];
              v44 = _wcsicmp(v43, v42) == 0;
              if ( v78 >= 8 )
                operator delete(String1[0]);
              if ( v44 )
              {
                v45 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 160);
                v46 = v45;
                if ( v45 < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x14E,
                    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v45);
                  if ( v80 >= 8 )
                    operator delete(String2[0]);
                  return v46;
                }
                v47 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
                v48 = v47;
                if ( v47 < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x14F,
                    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                    (const char *)(unsigned int)v47);
                  if ( v80 >= 8 )
                    operator delete(String2[0]);
                  return v48;
                }
                ++v41;
              }
              else
              {
                v78 = 7LL;
                v77 = 0LL;
                LOWORD(String1[0]) = 0;
                std::wstring::assign((void **)String1, (char *)L"value", 5uLL);
                v49 = (const wchar_t *)String2;
                if ( v80 >= 8 )
                  v49 = String2[0];
                v50 = (const wchar_t *)String1;
                if ( v78 >= 8 )
                  v50 = String1[0];
                v51 = _wcsicmp(v50, v49) == 0;
                if ( v78 >= 8 )
                  operator delete(String1[0]);
                if ( v51 )
                {
                  v52 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 200);
                  v53 = v52;
                  if ( v52 < 0 )
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x155,
                      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                      (const char *)(unsigned int)v52);
                    if ( v80 >= 8 )
                      operator delete(String2[0]);
                    return v53;
                  }
                  v54 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
                  v55 = v54;
                  if ( v54 < 0 )
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x156,
                      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                      (const char *)(unsigned int)v54);
                    if ( v80 >= 8 )
                      operator delete(String2[0]);
                    return v55;
                  }
                  ++v74;
                }
                else
                {
                  v78 = 7LL;
                  v77 = 0LL;
                  LOWORD(String1[0]) = 0;
                  std::wstring::assign((void **)String1, (char *)L"operation", 9uLL);
                  v56 = (const wchar_t *)String2;
                  if ( v80 >= 8 )
                    v56 = String2[0];
                  v57 = (const wchar_t *)String1;
                  if ( v78 >= 8 )
                    v57 = String1[0];
                  v58 = _wcsicmp(v57, v56) == 0;
                  std::wstring::_Tidy((void **)String1, 1, 0LL);
                  if ( !v58 )
                  {
                    if ( a3 )
                    {
                      v68 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v72);
                      Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v68, 4000LL);
                    }
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x173,
                      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                      (const char *)0x8007064ALL);
                    std::wstring::_Tidy((void **)String2, 1, 0LL);
                    return 2147944010LL;
                  }
                  v78 = 7LL;
                  v77 = 0LL;
                  LOWORD(String1[0]) = 0;
                  v59 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
                  v60 = v59;
                  if ( v59 < 0 )
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x15D,
                      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                      (const char *)(unsigned int)v59);
                    std::wstring::_Tidy((void **)String1, 1, 0LL);
                    std::wstring::_Tidy((void **)String2, 1, 0LL);
                    return v60;
                  }
                  v61 = (const wchar_t *)String1;
                  if ( v78 >= 8 )
                    v61 = String1[0];
                  if ( _wcsicmp(v61, L"equal") )
                  {
                    if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToOperation(
                                (wchar_t *)String1,
                                (_DWORD *)this + 48) < 0 )
                    {
                      if ( a3 )
                      {
                        v67 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v72);
                        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v67, 4074LL);
                      }
                      wil::details::in1diag3::Return_HrPreRelease(
                        retaddr,
                        (void *)0x165,
                        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                        (const char *)0x8007064ALL);
                      std::wstring::_Tidy((void **)String1, 1, 0LL);
                      std::wstring::_Tidy((void **)String2, 1, 0LL);
                      return 2147944010LL;
                    }
                  }
                  else
                  {
                    *((_DWORD *)this + 48) = 1;
                  }
                  v62 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
                  v63 = v62;
                  if ( v62 < 0 )
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x167,
                      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
                      (const char *)(unsigned int)v62);
                    std::wstring::_Tidy((void **)String1, 1, 0LL);
                    std::wstring::_Tidy((void **)String2, 1, 0LL);
                    return v63;
                  }
                  ++v72;
                  std::wstring::_Tidy((void **)String1, 1, 0LL);
                }
              }
            }
          }
        }
      }
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    v14 = 0x80000000LL;
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      if ( v73 == 1 && v74 == 1 && v72 == 1 && v20 == 1 )
      {
        if ( (v41 & 0xFFFFFFFD) != 0 )
        {
          if ( a3 )
          {
            v69 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v72);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v69, 4076LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x18A,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
            (const char *)0x8007064ALL);
          result = 2147944010LL;
        }
        else
        {
          result = 0LL;
        }
      }
      else
      {
        if ( a3 )
        {
          v70 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v72);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v70, 4075LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x181,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      if ( v7 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x178,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
          (const char *)(unsigned int)v7);
      result = (unsigned int)v7;
    }
  }
  catch ( ... )
  {
    v71 = wil::ResultFromCaughtException((wil *)v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18F,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
      (const char *)v71);
    return v71;
  }
  return result;
}
