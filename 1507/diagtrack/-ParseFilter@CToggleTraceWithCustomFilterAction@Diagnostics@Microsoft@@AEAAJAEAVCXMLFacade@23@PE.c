/*
 * XREFs of ?ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800AAB30
 * Callers:
 *     ?ParseCaptureState@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800AA538 (-ParseCaptureState@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x18000D2F0 (-ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?_Tidy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ @ 0x180050454 (-_Tidy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ.c)
 *     ?push_back@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTypePair@@@Z @ 0x1800AB6BC (-push_back@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTyp.c)
 *     ?push_back@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@2@@Z @ 0x1800AB7C8 (-push_back@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::ParseFilter(
        Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int v6; // r14d
  int v7; // r12d
  int Element; // ebx
  int CurrentElementName; // eax
  const wchar_t *v10; // rdx
  const wchar_t *v11; // rcx
  bool v12; // bl
  int v13; // eax
  const wchar_t *v14; // rdx
  const wchar_t *v15; // rcx
  bool v16; // bl
  unsigned int v17; // r15d
  const wchar_t *v18; // rdx
  const wchar_t *v19; // rcx
  bool v20; // bl
  int InnerText; // eax
  const wchar_t *v22; // rdx
  const wchar_t *v23; // rcx
  bool v24; // bl
  int v25; // eax
  char v26; // al
  bool v27; // cc
  bool v28; // cc
  const wchar_t *v29; // rdx
  const wchar_t *v30; // rcx
  bool v31; // bl
  int v32; // eax
  const wchar_t *v33; // rcx
  int v34; // eax
  char v35; // al
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  void **v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v47; // rdx
  __int64 v48; // [rsp+38h] [rbp-D0h]
  __int64 v49; // [rsp+38h] [rbp-D0h]
  __int64 v50; // [rsp+38h] [rbp-D0h]
  __int64 v51; // [rsp+38h] [rbp-D0h]
  __int64 v52; // [rsp+38h] [rbp-D0h]
  __int64 v53; // [rsp+38h] [rbp-D0h]
  int v54; // [rsp+40h] [rbp-C8h] BYREF
  int v55; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v56; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v57; // [rsp+60h] [rbp-A8h]
  __int64 v58; // [rsp+68h] [rbp-A0h]
  wchar_t *v59; // [rsp+70h] [rbp-98h] BYREF
  __int64 v60; // [rsp+80h] [rbp-88h]
  unsigned __int64 v61; // [rsp+88h] [rbp-80h]
  wchar_t *String1[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v64; // [rsp+A8h] [rbp-60h]
  wchar_t *v65[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v66; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v67; // [rsp+C8h] [rbp-40h]
  wchar_t *String2[3]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v69; // [rsp+E8h] [rbp-20h]
  void *v70[4]; // [rsp+F0h] [rbp-18h] BYREF
  int v71; // [rsp+110h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v58 = -2LL;
  v6 = 0;
  v7 = 0;
  Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
  if ( !Element )
  {
    while ( 1 )
    {
      v69 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      Element = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        v44 = (unsigned int)CurrentElementName;
        v45 = 479LL;
        goto LABEL_112;
      }
      v64 = 7LL;
      v63 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"filter", 6uLL);
      v10 = (const wchar_t *)String2;
      if ( v69 >= 8 )
        v10 = String2[0];
      v11 = (const wchar_t *)String1;
      if ( v64 >= 8 )
        v11 = String1[0];
      v12 = _wcsicmp(v11, v10) == 0;
      if ( v64 >= 8 )
        operator delete(String1[0]);
      if ( !v12 )
        break;
      v55 = 0;
      v56 = 0LL;
      v57 = 0LL;
      while ( 1 )
      {
        v34 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        Element = v34;
        if ( v34 )
          break;
        v64 = 7LL;
        v63 = 0LL;
        LOWORD(String1[0]) = 0;
        v13 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String1);
        Element = v13;
        if ( v13 < 0 )
        {
          v42 = (unsigned int)v13;
          v43 = 489LL;
LABEL_102:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v43,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
            (const char *)v42);
          goto LABEL_103;
        }
        v67 = 7LL;
        v66 = 0LL;
        LOWORD(v65[0]) = 0;
        std::wstring::assign((void **)v65, (char *)L"dataitem", 8uLL);
        v14 = (const wchar_t *)String1;
        if ( v64 >= 8 )
          v14 = String1[0];
        v15 = (const wchar_t *)v65;
        if ( v67 >= 8 )
          v15 = v65[0];
        v16 = _wcsicmp(v15, v14) == 0;
        if ( v67 >= 8 )
          operator delete(v65[0]);
        if ( v16 )
        {
          v17 = 0;
          v70[3] = (void *)7;
          v70[2] = 0LL;
          LOWORD(v70[0]) = 0;
          v71 = 0;
          while ( 1 )
          {
            v25 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
            Element = v25;
            if ( v25 )
              break;
            v67 = 7LL;
            v66 = 0LL;
            LOWORD(v65[0]) = 0;
            Element = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v65);
            if ( Element < 0 )
            {
              v38 = 500LL;
              goto LABEL_82;
            }
            v61 = 7LL;
            v60 = 0LL;
            LOWORD(v59) = 0;
            std::wstring::assign((void **)&v59, (char *)L"type", 4uLL);
            v18 = (const wchar_t *)v65;
            if ( v67 >= 8 )
              v18 = v65[0];
            v19 = (const wchar_t *)&v59;
            if ( v61 >= 8 )
              v19 = v59;
            v20 = _wcsicmp(v19, v18) == 0;
            if ( v61 >= 8 )
              operator delete(v59);
            v61 = 7LL;
            v60 = 0LL;
            LOWORD(v59) = 0;
            if ( v20 )
            {
              InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, &v59);
              Element = InnerText;
              if ( InnerText < 0 )
              {
                v36 = (unsigned int)InnerText;
                v37 = 505LL;
LABEL_74:
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)v37,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
                  (const char *)v36);
                if ( v61 >= 8 )
                  operator delete(v59);
                goto LABEL_83;
              }
              Element = Microsoft::Diagnostics::Utils::ConvertStringToTdhType((wchar_t *)&v59, &v71);
              if ( Element < 0 )
              {
                v36 = (unsigned int)Element;
                v37 = 507LL;
                goto LABEL_74;
              }
              Element = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              if ( Element < 0 )
              {
                v36 = (unsigned int)Element;
                v37 = 509LL;
                goto LABEL_74;
              }
              ++v17;
              std::wstring::_Tidy((void **)&v59, 1, 0LL);
            }
            else
            {
              std::wstring::assign((void **)&v59, (char *)L"value", 5uLL);
              v22 = (const wchar_t *)v65;
              if ( v67 >= 8 )
                v22 = v65[0];
              v23 = (const wchar_t *)&v59;
              if ( v61 >= 8 )
                v23 = v59;
              v24 = _wcsicmp(v23, v22) == 0;
              std::wstring::_Tidy((void **)&v59, 1, 0LL);
              if ( !v24 )
              {
                if ( a3 )
                {
                  v48 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v54);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v48, 4000LL);
                }
                Element = -2147023286;
                v38 = 529LL;
LABEL_82:
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)v38,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
                  (const char *)(unsigned int)Element);
LABEL_83:
                std::wstring::_Tidy((void **)v65, 1, 0LL);
                goto LABEL_93;
              }
              Element = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v70);
              if ( Element < 0 )
              {
                v38 = 515LL;
                goto LABEL_82;
              }
              Element = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              if ( Element < 0 )
              {
                v38 = 517LL;
                goto LABEL_82;
              }
              ++v6;
            }
            std::wstring::_Tidy((void **)v65, 1, 0LL);
          }
          if ( (int)(v25 + 0x80000000) < 0 || (v26 = 0, Element == -2147024270) )
            v26 = 1;
          if ( v26 )
          {
            v27 = v17 <= 1;
            if ( v17 != 1 )
              goto LABEL_49;
            v28 = v6 <= 1;
            if ( v6 == 1 )
            {
              std::vector<ValueTypePair>::push_back(&v56, v70);
              v27 = 1;
LABEL_49:
              if ( v27 )
              {
                v28 = v6 <= 1;
                goto LABEL_51;
              }
              if ( a3 )
              {
                v50 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v54);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v50, 4091LL);
              }
              Element = -2147023286;
              v39 = 547LL;
            }
            else
            {
LABEL_51:
              if ( v28 )
              {
                std::wstring::_Tidy(v70, 1, 0LL);
                v6 = 0;
                goto LABEL_63;
              }
              if ( a3 )
              {
                v49 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v54);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v49, 4091LL);
              }
              Element = -2147023286;
              v39 = 557LL;
            }
LABEL_92:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v39,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)Element);
          }
          else if ( Element < 0 )
          {
            v39 = 533LL;
            goto LABEL_92;
          }
LABEL_93:
          v40 = v70;
LABEL_97:
          std::wstring::_Tidy(v40, 1, 0LL);
LABEL_103:
          std::wstring::_Tidy((void **)String1, 1, 0LL);
LABEL_107:
          std::vector<PropertyKey>::_Tidy((__int64)&v56);
          goto LABEL_113;
        }
        v61 = 7LL;
        v60 = 0LL;
        LOWORD(v59) = 0;
        std::wstring::assign((void **)&v59, (char *)L"type", 4uLL);
        v29 = (const wchar_t *)String1;
        if ( v64 >= 8 )
          v29 = String1[0];
        v30 = (const wchar_t *)&v59;
        if ( v61 >= 8 )
          v30 = v59;
        v31 = _wcsicmp(v30, v29) == 0;
        std::wstring::_Tidy((void **)&v59, 1, 0LL);
        if ( !v31 )
        {
          if ( a3 )
          {
            v51 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v54);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v51, 4000LL);
          }
          Element = -2147023286;
          v42 = 2147944010LL;
          v43 = 577LL;
          goto LABEL_102;
        }
        v61 = 7LL;
        v60 = 0LL;
        LOWORD(v59) = 0;
        v32 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, &v59);
        Element = v32;
        if ( v32 < 0 )
        {
          v41 = 563LL;
          goto LABEL_96;
        }
        v33 = (const wchar_t *)&v59;
        if ( v61 >= 8 )
          v33 = v59;
        v55 = _wcstoui64(v33, 0LL, 0);
        v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        Element = v32;
        if ( v32 < 0 )
        {
          v41 = 567LL;
LABEL_96:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v41,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v32);
          v40 = (void **)&v59;
          goto LABEL_97;
        }
        std::wstring::_Tidy((void **)&v59, 1, 0LL);
LABEL_63:
        std::wstring::_Tidy((void **)String1, 1, 0LL);
      }
      if ( (int)(v34 + 0x80000000) < 0 || (v35 = 0, Element == -2147024270) )
        v35 = 1;
      if ( !v35 )
      {
        if ( Element < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x245,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)Element);
        goto LABEL_107;
      }
      std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::push_back((char *)this + 240, &v55);
      ++v7;
      std::vector<PropertyKey>::_Tidy((__int64)&v56);
      std::wstring::_Tidy((void **)String2, 1, 0LL);
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      if ( Element )
        goto LABEL_115;
    }
    if ( a3 )
    {
      v52 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v54);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v52, 4000LL);
    }
    Element = -2147023286;
    v44 = 2147944010LL;
    v45 = 594LL;
LABEL_112:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v45,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
      (const char *)v44);
LABEL_113:
    std::wstring::_Tidy((void **)String2, 1, 0LL);
    return (unsigned int)Element;
  }
LABEL_115:
  if ( ((Element + 0x80000000) & 0x80000000) == 0 && Element != -2147024270 )
  {
    v47 = 598LL;
LABEL_118:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v47,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
      (const char *)(unsigned int)Element);
    return (unsigned int)Element;
  }
  if ( !v7 )
  {
    if ( a3 )
    {
      v53 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v54);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v53, 4095LL);
    }
    Element = -2147023286;
    v47 = 607LL;
    goto LABEL_118;
  }
  return 0LL;
}
