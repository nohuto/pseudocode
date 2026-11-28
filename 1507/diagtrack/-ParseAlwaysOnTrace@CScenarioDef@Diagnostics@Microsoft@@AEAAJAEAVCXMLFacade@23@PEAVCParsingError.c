/*
 * XREFs of ?ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180056FAC
 * Callers:
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@H@Z @ 0x180052070 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F6BC (-DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180027C24 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007F250 (-AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV-$basic_string@GU-$char_.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D5CEC (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1800D70CC (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::ParseAlwaysOnTrace(
        Microsoft::Diagnostics::CScenarioDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r14d
  bool v7; // bl
  const wchar_t *v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 result; // rax
  int Element; // eax
  int v13; // ebx
  const wchar_t *v14; // rdx
  const wchar_t *v15; // rcx
  bool v16; // bl
  int InnerText; // eax
  unsigned int v18; // ebx
  wchar_t **v19; // r8
  unsigned __int64 v20; // rcx
  unsigned __int64 i; // rdx
  bool v22; // bl
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  char v29; // al
  unsigned int v30; // ebx
  __int64 v31; // [rsp+30h] [rbp-D8h]
  __int64 v32; // [rsp+30h] [rbp-D8h]
  __int64 v33; // [rsp+30h] [rbp-D8h]
  unsigned int v34; // [rsp+30h] [rbp-D8h]
  int v35; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+40h] [rbp-C8h]
  wchar_t *String1[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v39; // [rsp+60h] [rbp-A8h]
  wchar_t *String2[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+78h] [rbp-90h]
  unsigned __int64 v42; // [rsp+80h] [rbp-88h]
  wchar_t *String[3]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v44; // [rsp+A0h] [rbp-68h]
  void *v45[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v47; // [rsp+C0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v36 = -2LL;
  try
  {
    v6 = 0;
    v44 = 7LL;
    String[2] = 0LL;
    LOWORD(String[0]) = 0;
    v47 = 7LL;
    v46 = 0LL;
    LOWORD(v45[0]) = 0;
    std::wstring::assign(v45, (char *)L"isautologger", 0xCuLL);
    v39 = 7LL;
    v38 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, (char *)&psz, 0LL);
    v7 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(a2, String1, v45, String) != 1;
    if ( v39 >= 8 )
      operator delete(String1[0]);
    v39 = 7LL;
    v38 = 0LL;
    LOWORD(String1[0]) = 0;
    if ( v47 >= 8 )
      operator delete(v45[0]);
    if ( v7 )
    {
      v8 = (const wchar_t *)String;
      if ( v44 >= 8 )
        v8 = String[0];
      *((_BYTE *)this + 379) = (unsigned int)_wcstoui64(v8, 0LL, 0) == 1;
    }
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1335LL,
              (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
              (const char *)0x64A);
      if ( v44 >= 8 )
        operator delete(String[0]);
      result = v10;
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        v13 = Element;
        if ( Element )
          break;
        v42 = 7LL;
        v41 = 0LL;
        LOWORD(String2[0]) = 0;
        Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
        v39 = 7LL;
        v38 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"traceprofile", 0xCuLL);
        v14 = (const wchar_t *)String2;
        if ( v42 >= 8 )
          v14 = String2[0];
        v15 = (const wchar_t *)String1;
        if ( v39 >= 8 )
          v15 = String1[0];
        v16 = _wcsicmp(v15, v14) == 0;
        if ( v39 >= 8 )
          operator delete(String1[0]);
        if ( !v16 )
        {
          if ( a3 )
          {
            v32 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v35);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1000LL, v32, 4000LL);
          }
          v28 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  1373LL,
                  (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
                  (const char *)0x64A);
          if ( v42 >= 8 )
            operator delete(String2[0]);
          v42 = 7LL;
          v41 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v44 >= 8 )
            operator delete(String[0]);
          return v28;
        }
        v39 = 7LL;
        v38 = 0LL;
        LOWORD(String1[0]) = 0;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v18 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x543,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
            (const char *)(unsigned int)InnerText);
          if ( v39 >= 8 )
            operator delete(String1[0]);
          v39 = 7LL;
          v38 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v42 >= 8 )
            operator delete(String2[0]);
          v42 = 7LL;
          v41 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v44 >= 8 )
            operator delete(String[0]);
          return v18;
        }
        v19 = String1;
        if ( v39 >= 8 )
          v19 = (wchar_t **)String1[0];
        v20 = 0xCBF29CE484222325uLL;
        for ( i = 0LL; i < 2 * v38; ++i )
          v20 = 0x100000001B3LL * (*((unsigned __int8 *)v19 + i) ^ v20);
        *((_QWORD *)this + 48) = HIDWORD(v20) ^ v20;
        v47 = 7LL;
        v46 = 0LL;
        LOWORD(v45[0]) = 0;
        std::wstring::assign(v45, (void **)String1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v22 = (int)Microsoft::Diagnostics::Utils::DecodeStringFromBase64(v45) >= 0;
        if ( v47 >= 8 )
          operator delete(v45[0]);
        if ( !v22 )
        {
          if ( a3 )
          {
            v31 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v35);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1000LL, v31, 4062LL);
          }
          v23 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  1359LL,
                  (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
                  (const char *)0x64A);
          if ( v39 >= 8 )
            operator delete(String1[0]);
          v39 = 7LL;
          v38 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v42 >= 8 )
            operator delete(String2[0]);
          v42 = 7LL;
          v41 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v44 >= 8 )
            operator delete(String[0]);
          return v23;
        }
        v24 = Microsoft::Diagnostics::CTraceManager::AddTraceProfileToStore(lpCriticalSection);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x552,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
            (const char *)(unsigned int)v24);
          if ( v39 >= 8 )
            operator delete(String1[0]);
          v39 = 7LL;
          v38 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v42 >= 8 )
            operator delete(String2[0]);
          v42 = 7LL;
          v41 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v44 >= 8 )
            operator delete(String[0]);
          return v25;
        }
        ++v6;
        if ( v39 >= 8 )
          operator delete(String1[0]);
        v26 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x561,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
            (const char *)(unsigned int)v26);
          if ( v42 >= 8 )
            operator delete(String2[0]);
          v42 = 7LL;
          v41 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v44 >= 8 )
            operator delete(String[0]);
          return v27;
        }
        if ( v42 >= 8 )
          operator delete(String2[0]);
      }
      v9 = 0x80000000LL;
      if ( (int)(Element + 0x80000000) < 0 || (v29 = 0, v13 == -2147024270) )
        v29 = 1;
      if ( v29 )
      {
        if ( v6 )
        {
          std::wstring::_Tidy((void **)String, 1, 0LL);
          result = 0LL;
        }
        else
        {
          if ( a3 )
          {
            v33 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v35);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1000LL, v33, 4063LL);
          }
          v30 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  1389LL,
                  (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
                  (const char *)0x64A);
          if ( v44 >= 8 )
            operator delete(String[0]);
          result = v30;
        }
      }
      else
      {
        if ( v13 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x564,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
            (const char *)(unsigned int)v13);
        if ( v44 >= 8 )
          operator delete(String[0]);
        result = (unsigned int)v13;
      }
    }
  }
  catch ( ... )
  {
    v34 = wil::ResultFromCaughtException((wil *)v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x572,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
      (const char *)v34);
    return v34;
  }
  return result;
}
