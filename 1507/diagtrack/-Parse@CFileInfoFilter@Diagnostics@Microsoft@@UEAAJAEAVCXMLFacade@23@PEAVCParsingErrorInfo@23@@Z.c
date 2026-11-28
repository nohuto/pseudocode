/*
 * XREFs of ?Parse@CFileInfoFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B59C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterComparisonOperator@23@@Z @ 0x18000BC18 (-ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?ConvertStringToFileInfoProperty@CFileInfoFilter@Diagnostics@Microsoft@@MEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FileInfoProperty@23@@Z @ 0x1800B62C0 (-ConvertStringToFileInfoProperty@CFileInfoFilter@Diagnostics@Microsoft@@MEAAJAEBV-$basic_string@.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CFileInfoFilter::Parse(
        Microsoft::Diagnostics::CFileInfoFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int Element; // eax
  int v7; // ebx
  const wchar_t *v8; // rdx
  const wchar_t *v9; // rcx
  bool v10; // bl
  int InnerText; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 result; // rax
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // r13d
  const wchar_t *v18; // rdx
  const wchar_t *v19; // rcx
  bool v20; // bl
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  const wchar_t *v25; // rdx
  const wchar_t *v26; // rcx
  bool v27; // bl
  int v28; // eax
  unsigned int v29; // ebx
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // r12d
  const wchar_t *v33; // rdx
  const wchar_t *v34; // rcx
  bool v35; // bl
  int v36; // eax
  unsigned int v37; // ebx
  const wchar_t *v38; // rcx
  int v39; // eax
  unsigned int v40; // ebx
  int v41; // r15d
  char v42; // al
  int v43; // [rsp+30h] [rbp-98h]
  __int64 v44; // [rsp+30h] [rbp-98h]
  __int64 v45; // [rsp+30h] [rbp-98h]
  __int64 v46; // [rsp+30h] [rbp-98h]
  __int64 v47; // [rsp+30h] [rbp-98h]
  unsigned int v48; // [rsp+30h] [rbp-98h]
  int v49; // [rsp+38h] [rbp-90h] BYREF
  __int64 v50; // [rsp+40h] [rbp-88h]
  wchar_t *String1[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v52; // [rsp+58h] [rbp-70h]
  unsigned __int64 v53; // [rsp+60h] [rbp-68h]
  wchar_t *String2[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v55; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v50 = -2LL;
  try
  {
    v17 = 0;
    v43 = 0;
    v32 = 0;
    v41 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v7 = Element;
      if ( Element )
        break;
      v55 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      v53 = 7LL;
      v52 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"filename", 8uLL);
      v8 = (const wchar_t *)String2;
      if ( v55 >= 8 )
        v8 = String2[0];
      v9 = (const wchar_t *)String1;
      if ( v53 >= 8 )
        v9 = String1[0];
      v10 = _wcsicmp(v9, v8) == 0;
      if ( v53 >= 8 )
        operator delete(String1[0]);
      if ( v10 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 56);
        v12 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xB7,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
            (const char *)(unsigned int)InnerText);
          if ( v55 >= 8 )
            operator delete(String2[0]);
          return v12;
        }
        v15 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xB8,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
            (const char *)(unsigned int)v15);
          if ( v55 >= 8 )
            operator delete(String2[0]);
          return v16;
        }
        ++v17;
      }
      else
      {
        v53 = 7LL;
        v52 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"value", 5uLL);
        v18 = (const wchar_t *)String2;
        if ( v55 >= 8 )
          v18 = String2[0];
        v19 = (const wchar_t *)String1;
        if ( v53 >= 8 )
          v19 = String1[0];
        v20 = _wcsicmp(v19, v18) == 0;
        if ( v53 >= 8 )
          operator delete(String1[0]);
        if ( v20 )
        {
          v21 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 88);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xBE,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
              (const char *)(unsigned int)v21);
            if ( v55 >= 8 )
              operator delete(String2[0]);
            return v22;
          }
          v23 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xBF,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
              (const char *)(unsigned int)v23);
            if ( v55 >= 8 )
              operator delete(String2[0]);
            return v24;
          }
          ++v43;
        }
        else
        {
          v53 = 7LL;
          v52 = 0LL;
          LOWORD(String1[0]) = 0;
          std::wstring::assign((void **)String1, (char *)L"property", 8uLL);
          v25 = (const wchar_t *)String2;
          if ( v55 >= 8 )
            v25 = String2[0];
          v26 = (const wchar_t *)String1;
          if ( v53 >= 8 )
            v26 = String1[0];
          v27 = _wcsicmp(v26, v25) == 0;
          if ( v53 >= 8 )
            operator delete(String1[0]);
          v53 = 7LL;
          v52 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v27 )
          {
            v28 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
            v29 = v28;
            if ( v28 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xC6,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
                (const char *)(unsigned int)v28);
              if ( v53 >= 8 )
                operator delete(String1[0]);
              v53 = 7LL;
              v52 = 0LL;
              LOWORD(String1[0]) = 0;
              if ( v55 >= 8 )
                operator delete(String2[0]);
              return v29;
            }
            if ( (int)Microsoft::Diagnostics::CFileInfoFilter::ConvertStringToFileInfoProperty(
                        this,
                        String1,
                        (char *)this + 120) < 0 )
            {
              if ( a3 )
              {
                v44 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v49);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v44, 4012LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xCE,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              if ( v53 >= 8 )
                operator delete(String1[0]);
              v53 = 7LL;
              v52 = 0LL;
              LOWORD(String1[0]) = 0;
              if ( v55 >= 8 )
                operator delete(String2[0]);
              return 2147944010LL;
            }
            v30 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v31 = v30;
            if ( v30 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xD0,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
                (const char *)(unsigned int)v30);
              if ( v53 >= 8 )
                operator delete(String1[0]);
              v53 = 7LL;
              v52 = 0LL;
              LOWORD(String1[0]) = 0;
              if ( v55 >= 8 )
                operator delete(String2[0]);
              return v31;
            }
            ++v32;
          }
          else
          {
            std::wstring::assign((void **)String1, (char *)L"operation", 9uLL);
            v33 = (const wchar_t *)String2;
            if ( v55 >= 8 )
              v33 = String2[0];
            v34 = (const wchar_t *)String1;
            if ( v53 >= 8 )
              v34 = String1[0];
            v35 = _wcsicmp(v34, v33) == 0;
            if ( v53 >= 8 )
              operator delete(String1[0]);
            if ( !v35 )
            {
              if ( a3 )
              {
                v46 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v49);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v46, 4000LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xED,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
                (const char *)0x8007064ALL);
              if ( v55 >= 8 )
                operator delete(String2[0]);
              return 2147944010LL;
            }
            v53 = 7LL;
            v52 = 0LL;
            LOWORD(String1[0]) = 0;
            v36 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
            v37 = v36;
            if ( v36 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xD7,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
                (const char *)(unsigned int)v36);
              if ( v53 >= 8 )
                operator delete(String1[0]);
              v53 = 7LL;
              v52 = 0LL;
              LOWORD(String1[0]) = 0;
              if ( v55 >= 8 )
                operator delete(String2[0]);
              return v37;
            }
            v38 = (const wchar_t *)String1;
            if ( v53 >= 8 )
              v38 = String1[0];
            if ( _wcsicmp(v38, L"equal") )
            {
              if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToOperation((wchar_t *)String1, (_DWORD *)this + 31) < 0 )
              {
                if ( a3 )
                {
                  v45 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v49);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v45, 4013LL);
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0xDF,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
                  (const char *)0x8007064ALL);
                if ( v53 >= 8 )
                  operator delete(String1[0]);
                v53 = 7LL;
                v52 = 0LL;
                LOWORD(String1[0]) = 0;
                if ( v55 >= 8 )
                  operator delete(String2[0]);
                return 2147944010LL;
              }
            }
            else
            {
              *((_DWORD *)this + 31) = 1;
            }
            v39 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v40 = v39;
            if ( v39 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xE1,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
                (const char *)(unsigned int)v39);
              if ( v53 >= 8 )
                operator delete(String1[0]);
              v53 = 7LL;
              v52 = 0LL;
              LOWORD(String1[0]) = 0;
              if ( v55 >= 8 )
                operator delete(String2[0]);
              return v40;
            }
            ++v41;
          }
          if ( v53 >= 8 )
            operator delete(String1[0]);
        }
      }
      if ( v55 >= 8 )
        operator delete(String2[0]);
    }
    v13 = 0x80000000LL;
    if ( (int)(Element + 0x80000000) < 0 || (v42 = 0, v7 == -2147024270) )
      v42 = 1;
    if ( v42 )
    {
      if ( v17 == 1 && v43 == 1 && v32 == 1 && v41 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v47 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v49);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v47, 4014LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xFC,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      if ( v7 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xF2,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
          (const char *)(unsigned int)v7);
      result = (unsigned int)v7;
    }
  }
  catch ( ... )
  {
    v48 = wil::ResultFromCaughtException((wil *)v13);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x101,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
      (const char *)v48);
    return v48;
  }
  return result;
}
