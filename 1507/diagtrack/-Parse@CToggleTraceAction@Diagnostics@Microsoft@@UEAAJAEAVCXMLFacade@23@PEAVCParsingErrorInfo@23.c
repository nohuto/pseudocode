/*
 * XREFs of ?Parse@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A7910
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001CEB0 (-StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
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

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::CToggleTraceAction::Parse(
        Microsoft::Diagnostics::CToggleTraceAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r12d
  unsigned int v7; // r14d
  unsigned int v8; // r13d
  bool v9; // bl
  void **v10; // rax
  void **v11; // rax
  void **v12; // rax
  char v13; // al
  int Element; // eax
  int v15; // ebx
  int CurrentElementName; // ebx
  wil *v17; // rcx
  __int64 result; // rax
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  bool v21; // bl
  int InnerText; // eax
  unsigned int v23; // ebx
  wchar_t **v24; // r8
  unsigned __int64 v25; // rdx
  unsigned __int64 i; // rcx
  __int64 v27; // rdx
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // eax
  unsigned int v31; // ebx
  const wchar_t *v32; // rdx
  const wchar_t *v33; // rcx
  bool v34; // bl
  int v35; // eax
  unsigned int v36; // ebx
  wchar_t **v37; // rcx
  HRESULT v38; // r14d
  int v39; // eax
  unsigned int v40; // ebx
  const wchar_t *v41; // rdx
  const wchar_t *v42; // rcx
  bool v43; // bl
  int v44; // eax
  unsigned int v45; // ebx
  int v46; // eax
  unsigned int v47; // ebx
  const wchar_t *v48; // rdx
  const wchar_t *v49; // rcx
  bool v50; // bl
  int v51; // eax
  unsigned int v52; // ebx
  const wchar_t *v53; // rcx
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
  char v64; // al
  unsigned int v65; // [rsp+30h] [rbp-C8h]
  __int64 v66; // [rsp+30h] [rbp-C8h]
  __int64 v67; // [rsp+30h] [rbp-C8h]
  __int64 v68; // [rsp+30h] [rbp-C8h]
  __int64 v69; // [rsp+30h] [rbp-C8h]
  __int64 v70; // [rsp+30h] [rbp-C8h]
  __int64 v71; // [rsp+30h] [rbp-C8h]
  __int64 v72; // [rsp+30h] [rbp-C8h]
  unsigned int v73; // [rsp+30h] [rbp-C8h]
  int v74; // [rsp+38h] [rbp-C0h] BYREF
  int v75; // [rsp+40h] [rbp-B8h]
  __int64 v76; // [rsp+48h] [rbp-B0h]
  wchar_t *String1[2]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v78; // [rsp+60h] [rbp-98h]
  unsigned __int64 v79; // [rsp+68h] [rbp-90h]
  wchar_t *String2[2]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v81; // [rsp+80h] [rbp-78h]
  unsigned __int64 v82; // [rsp+88h] [rbp-70h]
  void *v83[2]; // [rsp+90h] [rbp-68h] BYREF
  __int64 v84; // [rsp+A0h] [rbp-58h]
  unsigned __int64 v85; // [rsp+A8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v76 = -2LL;
  try
  {
    v75 = 0;
    v6 = 0;
    v74 = 0;
    v7 = 0;
    v65 = 0;
    v8 = 0;
    v85 = 7LL;
    v84 = 0LL;
    LOWORD(v83[0]) = 0;
    v82 = 7LL;
    v81 = 0LL;
    LOWORD(String2[0]) = 0;
    std::wstring::assign((void **)String2, (char *)L"isautologger", 0xCuLL);
    v79 = 7LL;
    v78 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, (char *)&psz, 0LL);
    v9 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(a2, String1, String2, v83) != 1;
    if ( v79 >= 8 )
      operator delete(String1[0]);
    v79 = 7LL;
    v78 = 0LL;
    LOWORD(String1[0]) = 0;
    if ( v82 >= 8 )
      operator delete(String2[0]);
    if ( v9 )
    {
      if ( !v84 )
        goto LABEL_18;
      v10 = v83;
      if ( v85 >= 8 )
        v10 = (void **)v83[0];
      if ( *(_WORD *)v10 == 49 )
        goto LABEL_17;
      v11 = v83;
      if ( v85 >= 8 )
        v11 = (void **)v83[0];
      if ( *(_WORD *)v11 == 84 )
        goto LABEL_17;
      v12 = v83;
      if ( v85 >= 8 )
        v12 = (void **)v83[0];
      if ( *(_WORD *)v12 == 116 )
LABEL_17:
        v13 = 1;
      else
LABEL_18:
        v13 = 0;
      *((_BYTE *)this + 173) = v13;
    }
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v15 = Element;
      if ( Element )
        break;
      v82 = 7LL;
      v81 = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x70,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        if ( v82 >= 8 )
          operator delete(String2[0]);
        v82 = 7LL;
        v81 = 0LL;
        LOWORD(String2[0]) = 0;
        if ( v85 >= 8 )
          operator delete(v83[0]);
        return (unsigned int)CurrentElementName;
      }
      v79 = 7LL;
      v78 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"traceprofile", 0xCuLL);
      v19 = (const wchar_t *)String2;
      if ( v82 >= 8 )
        v19 = String2[0];
      v20 = (const wchar_t *)String1;
      if ( v79 >= 8 )
        v20 = String1[0];
      v21 = _wcsicmp(v20, v19) == 0;
      if ( v79 >= 8 )
        operator delete(String1[0]);
      v79 = 7LL;
      v78 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v21 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v23 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x75,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
            (const char *)(unsigned int)InnerText);
          if ( v79 >= 8 )
            operator delete(String1[0]);
          v79 = 7LL;
          v78 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v82 >= 8 )
            operator delete(String2[0]);
          v82 = 7LL;
          v81 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v85 >= 8 )
            operator delete(v83[0]);
          return v23;
        }
        v24 = String1;
        if ( v79 >= 8 )
          v24 = (wchar_t **)String1[0];
        v25 = 0xCBF29CE484222325uLL;
        for ( i = 0LL; i < 2 * v78; ++i )
          v25 = 0x100000001B3LL * (*((unsigned __int8 *)v24 + i) ^ v25);
        v27 = HIDWORD(v25) ^ v25;
        *((_QWORD *)this + 20) = v27;
        v28 = Microsoft::Diagnostics::CTraceManager::AddTraceProfileToStore(lpCriticalSection, v27, (void **)String1);
        v29 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x7A,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
            (const char *)(unsigned int)v28);
          if ( v79 >= 8 )
            operator delete(String1[0]);
          v79 = 7LL;
          v78 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v82 >= 8 )
            operator delete(String2[0]);
          v82 = 7LL;
          v81 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v85 >= 8 )
            operator delete(v83[0]);
          return v29;
        }
        v30 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v31 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x7C,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
            (const char *)(unsigned int)v30);
          if ( v79 >= 8 )
            operator delete(String1[0]);
          v79 = 7LL;
          v78 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v82 >= 8 )
            operator delete(String2[0]);
          v82 = 7LL;
          v81 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v85 >= 8 )
            operator delete(v83[0]);
          return v31;
        }
        ++v6;
        if ( v79 >= 8 )
          operator delete(String1[0]);
      }
      else
      {
        std::wstring::assign((void **)String1, (char *)L"traceprofilescenarioid", 0x16uLL);
        v32 = (const wchar_t *)String2;
        if ( v82 >= 8 )
          v32 = String2[0];
        v33 = (const wchar_t *)String1;
        if ( v79 >= 8 )
          v33 = String1[0];
        v34 = _wcsicmp(v33, v32) == 0;
        if ( v79 >= 8 )
          operator delete(String1[0]);
        v79 = 7LL;
        if ( v34 )
        {
          v78 = 0LL;
          LOWORD(String1[0]) = 0;
          v35 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
          v36 = v35;
          if ( v35 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x83,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
              (const char *)(unsigned int)v35);
            if ( v79 >= 8 )
              operator delete(String1[0]);
            v79 = 7LL;
            v78 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v82 >= 8 )
              operator delete(String2[0]);
            v82 = 7LL;
            v81 = 0LL;
            LOWORD(String2[0]) = 0;
            if ( v85 >= 8 )
              operator delete(v83[0]);
            return v36;
          }
          v37 = String1;
          if ( v79 >= 8 )
            v37 = (wchar_t **)String1[0];
          v38 = CLSIDFromString((LPCOLESTR)v37, (LPCLSID)((char *)this + 136));
          if ( v38 < 0 )
          {
            if ( a3 )
            {
              v66 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v74);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v66, 4081LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x8C,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
              (const char *)(unsigned int)v38);
            if ( v79 >= 8 )
              operator delete(String1[0]);
            v79 = 7LL;
            v78 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v82 >= 8 )
              operator delete(String2[0]);
            v82 = 7LL;
            v81 = 0LL;
            LOWORD(String2[0]) = 0;
            if ( v85 >= 8 )
              operator delete(v83[0]);
            return (unsigned int)v38;
          }
          v39 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v40 = v39;
          if ( v39 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x8F,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
              (const char *)(unsigned int)v39);
            if ( v79 >= 8 )
              operator delete(String1[0]);
            v79 = 7LL;
            v78 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v82 >= 8 )
              operator delete(String2[0]);
            v82 = 7LL;
            v81 = 0LL;
            LOWORD(String2[0]) = 0;
            std::wstring::_Tidy(v83, 1, 0LL);
            return v40;
          }
          ++v75;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          v7 = v65;
        }
        else
        {
          v78 = 0LL;
          LOWORD(String1[0]) = 0;
          std::wstring::assign((void **)String1, (char *)L"mergewithalwaysontrace", 0x16uLL);
          v41 = (const wchar_t *)String2;
          if ( v82 >= 8 )
            v41 = String2[0];
          v42 = (const wchar_t *)String1;
          if ( v79 >= 8 )
            v42 = String1[0];
          v43 = _wcsicmp(v42, v41) == 0;
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          v79 = 7LL;
          v78 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v43 )
          {
            v44 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
            v45 = v44;
            if ( v44 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x96,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
                (const char *)(unsigned int)v44);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              std::wstring::_Tidy(v83, 1, 0LL);
              return v45;
            }
            *((_BYTE *)this + 172) = Microsoft::Diagnostics::Utils::StringToBool(String1);
            v46 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v47 = v46;
            if ( v46 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x9A,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
                (const char *)(unsigned int)v46);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              std::wstring::_Tidy(v83, 1, 0LL);
              return v47;
            }
            ++v8;
          }
          else
          {
            std::wstring::assign((void **)String1, (char *)L"maxdurationsec", 0xEuLL);
            v48 = (const wchar_t *)String2;
            if ( v82 >= 8 )
              v48 = String2[0];
            v49 = (const wchar_t *)String1;
            if ( v79 >= 8 )
              v49 = String1[0];
            v50 = _wcsicmp(v49, v48) == 0;
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            v79 = 7LL;
            v78 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v50 )
            {
              v51 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
              v52 = v51;
              if ( v51 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xA1,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
                  (const char *)(unsigned int)v51);
                std::wstring::_Tidy((void **)String1, 1, 0LL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                std::wstring::_Tidy(v83, 1, 0LL);
                return v52;
              }
              v53 = (const wchar_t *)String1;
              if ( v79 >= 8 )
                v53 = String1[0];
              *((_DWORD *)this + 38) = _wcstoui64(v53, 0LL, 0);
              v54 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v55 = v54;
              if ( v54 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xA5,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
                  (const char *)(unsigned int)v54);
                std::wstring::_Tidy((void **)String1, 1, 0LL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                std::wstring::_Tidy(v83, 1, 0LL);
                return v55;
              }
              ++v74;
            }
            else
            {
              std::wstring::assign((void **)String1, (char *)L"tracepriority", 0xDuLL);
              v56 = (const wchar_t *)String2;
              if ( v82 >= 8 )
                v56 = String2[0];
              v57 = (const wchar_t *)String1;
              if ( v79 >= 8 )
                v57 = String1[0];
              v58 = _wcsicmp(v57, v56) == 0;
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              if ( !v58 )
              {
                if ( a3 )
                {
                  v67 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v74);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v67, 4000LL);
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xBC,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                std::wstring::_Tidy(v83, 1, 0LL);
                return 2147944010LL;
              }
              v79 = 7LL;
              v78 = 0LL;
              LOWORD(String1[0]) = 0;
              v59 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
              v60 = v59;
              if ( v59 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xAC,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
                  (const char *)(unsigned int)v59);
                std::wstring::_Tidy((void **)String1, 1, 0LL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                std::wstring::_Tidy(v83, 1, 0LL);
                return v60;
              }
              v61 = (const wchar_t *)String1;
              if ( v79 >= 8 )
                v61 = String1[0];
              *((_DWORD *)this + 42) = _wcstoui64(v61, 0LL, 0);
              v62 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
              v63 = v62;
              if ( v62 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xB0,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
                  (const char *)(unsigned int)v62);
                std::wstring::_Tidy((void **)String1, 1, 0LL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                std::wstring::_Tidy(v83, 1, 0LL);
                return v63;
              }
              v65 = ++v7;
            }
          }
          std::wstring::_Tidy((void **)String1, 1, 0LL);
        }
      }
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    if ( (int)(Element + 0x80000000) < 0 || (v64 = 0, v15 == -2147024270) )
      v64 = 1;
    if ( v64 )
    {
      if ( v6 == 1 )
      {
        if ( v75 == 1 )
        {
          if ( v74 == 1 )
          {
            if ( v7 <= 1 )
            {
              if ( v8 <= 1 )
              {
                std::wstring::_Tidy(v83, 1, 0LL);
                result = 0LL;
              }
              else
              {
                if ( a3 )
                {
                  v72 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v74);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v72, 4088LL);
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xED,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy(v83, 1, 0LL);
                result = 2147944010LL;
              }
            }
            else
            {
              if ( a3 )
              {
                v71 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v74);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v71, 4088LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xE4,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy(v83, 1, 0LL);
              result = 2147944010LL;
            }
          }
          else
          {
            if ( a3 )
            {
              v70 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v74);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v70, 4088LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xDB,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy(v83, 1, 0LL);
            result = 2147944010LL;
          }
        }
        else
        {
          if ( a3 )
          {
            v69 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v74);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v69, 4089LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xD2,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy(v83, 1, 0LL);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a3 )
        {
          v68 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v74);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v68, 4088LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xC9,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy(v83, 1, 0LL);
        result = 2147944010LL;
      }
    }
    else
    {
      if ( v15 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xC0,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
          (const char *)(unsigned int)v15);
      std::wstring::_Tidy(v83, 1, 0LL);
      result = (unsigned int)v15;
    }
  }
  catch ( ... )
  {
    v73 = wil::ResultFromCaughtException(v17);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF2,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
      (const char *)v73);
    return v73;
  }
  return result;
}
