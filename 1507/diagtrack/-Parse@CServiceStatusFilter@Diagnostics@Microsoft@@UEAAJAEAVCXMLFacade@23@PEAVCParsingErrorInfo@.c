/*
 * XREFs of ?Parse@CServiceStatusFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B8150
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CServiceStatusFilter::Parse(
        Microsoft::Diagnostics::CServiceStatusFilter *this,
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
  int v17; // r12d
  const wchar_t *v18; // rdx
  const wchar_t *v19; // rcx
  bool v20; // bl
  int v21; // eax
  unsigned int v22; // ebx
  const wchar_t *v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // r13d
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rcx
  bool v29; // bl
  int v30; // eax
  unsigned int v31; // ebx
  const wchar_t *v32; // rcx
  int v33; // eax
  unsigned int v34; // ebx
  int v35; // r15d
  char v36; // al
  __int64 v37; // [rsp+30h] [rbp-98h]
  __int64 v38; // [rsp+30h] [rbp-98h]
  unsigned int v39; // [rsp+30h] [rbp-98h]
  int v40; // [rsp+38h] [rbp-90h] BYREF
  __int64 v41; // [rsp+40h] [rbp-88h]
  wchar_t *String1[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v43; // [rsp+58h] [rbp-70h]
  unsigned __int64 v44; // [rsp+60h] [rbp-68h]
  wchar_t *String2[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v46; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v41 = -2LL;
  try
  {
    v17 = 0;
    v26 = 0;
    v35 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v7 = Element;
      if ( Element )
        break;
      v46 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      v44 = 7LL;
      v43 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"servicename", 0xBuLL);
      v8 = (const wchar_t *)String2;
      if ( v46 >= 8 )
        v8 = String2[0];
      v9 = (const wchar_t *)String1;
      if ( v44 >= 8 )
        v9 = String1[0];
      v10 = _wcsicmp(v9, v8) == 0;
      if ( v44 >= 8 )
        operator delete(String1[0]);
      if ( v10 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 56);
        v12 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xBE,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
            (const char *)(unsigned int)InnerText);
          if ( v46 >= 8 )
            operator delete(String2[0]);
          return v12;
        }
        v15 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xBF,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
            (const char *)(unsigned int)v15);
          if ( v46 >= 8 )
            operator delete(String2[0]);
          return v16;
        }
        ++v17;
      }
      else
      {
        v44 = 7LL;
        v43 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"expectedtoexist", 0xFuLL);
        v18 = (const wchar_t *)String2;
        if ( v46 >= 8 )
          v18 = String2[0];
        v19 = (const wchar_t *)String1;
        if ( v44 >= 8 )
          v19 = String1[0];
        v20 = _wcsicmp(v19, v18) == 0;
        if ( v44 >= 8 )
          operator delete(String1[0]);
        v44 = 7LL;
        v43 = 0LL;
        LOWORD(String1[0]) = 0;
        if ( v20 )
        {
          v21 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xC6,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v21);
            if ( v44 >= 8 )
              operator delete(String1[0]);
            v44 = 7LL;
            v43 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v46 >= 8 )
              operator delete(String2[0]);
            return v22;
          }
          v23 = (const wchar_t *)String1;
          if ( v44 >= 8 )
            v23 = String1[0];
          *((_BYTE *)this + 88) = (int)_wcstoui64(v23, 0LL, 0) > 0;
          v24 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v25 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xC9,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v24);
            if ( v44 >= 8 )
              operator delete(String1[0]);
            v44 = 7LL;
            v43 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v46 >= 8 )
              operator delete(String2[0]);
            return v25;
          }
          ++v26;
        }
        else
        {
          std::wstring::assign((void **)String1, (char *)L"expectedtoberunning", 0x13uLL);
          v27 = (const wchar_t *)String2;
          if ( v46 >= 8 )
            v27 = String2[0];
          v28 = (const wchar_t *)String1;
          if ( v44 >= 8 )
            v28 = String1[0];
          v29 = _wcsicmp(v28, v27) == 0;
          if ( v44 >= 8 )
            operator delete(String1[0]);
          if ( !v29 )
          {
            if ( a3 )
            {
              v37 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v37, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xDF,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
              (const char *)0x8007064ALL);
            if ( v46 >= 8 )
              operator delete(String2[0]);
            return 2147944010LL;
          }
          v44 = 7LL;
          v43 = 0LL;
          LOWORD(String1[0]) = 0;
          v30 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xD0,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v30);
            if ( v44 >= 8 )
              operator delete(String1[0]);
            v44 = 7LL;
            v43 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v46 >= 8 )
              operator delete(String2[0]);
            return v31;
          }
          v32 = (const wchar_t *)String1;
          if ( v44 >= 8 )
            v32 = String1[0];
          *((_BYTE *)this + 89) = (int)_wcstoui64(v32, 0LL, 0) > 0;
          v33 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v34 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xD3,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
              (const char *)(unsigned int)v33);
            if ( v44 >= 8 )
              operator delete(String1[0]);
            v44 = 7LL;
            v43 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v46 >= 8 )
              operator delete(String2[0]);
            return v34;
          }
          ++v35;
        }
        if ( v44 >= 8 )
          operator delete(String1[0]);
      }
      if ( v46 >= 8 )
        operator delete(String2[0]);
    }
    v13 = 0x80000000LL;
    if ( (int)(Element + 0x80000000) < 0 || (v36 = 0, v7 == -2147024270) )
      v36 = 1;
    if ( v36 )
    {
      if ( v17 == 1 && v26 == 1 && v35 == 1 )
      {
        if ( !*((_BYTE *)this + 88) && *((_BYTE *)this + 89) )
          *((_BYTE *)this + 89) = 0;
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v38 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v38, 4069LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xEE,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      if ( v7 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xE3,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
          (const char *)(unsigned int)v7);
      result = (unsigned int)v7;
    }
  }
  catch ( ... )
  {
    v39 = wil::ResultFromCaughtException((wil *)v13);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFC,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
      (const char *)v39);
    return v39;
  }
  return result;
}
