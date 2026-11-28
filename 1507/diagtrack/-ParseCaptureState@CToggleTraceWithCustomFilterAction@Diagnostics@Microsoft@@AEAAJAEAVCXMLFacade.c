/*
 * XREFs of ?ParseCaptureState@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800AA538
 * Callers:
 *     ?Parse@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A9410 (-Parse@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCPar.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800AAB30 (-ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::ParseCaptureState(
        Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *this,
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
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // r12d
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  bool v21; // bl
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // r15d
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rcx
  bool v29; // bl
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // r14d
  char v33; // al
  __int64 v34; // [rsp+30h] [rbp-98h]
  __int64 v35; // [rsp+30h] [rbp-98h]
  __int64 v36; // [rsp+30h] [rbp-98h]
  __int64 v37; // [rsp+30h] [rbp-98h]
  unsigned int v38; // [rsp+30h] [rbp-98h]
  int v39; // [rsp+38h] [rbp-90h] BYREF
  __int64 v40; // [rsp+40h] [rbp-88h]
  wchar_t *String2[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v42; // [rsp+60h] [rbp-68h]
  wchar_t *String1[2]; // [rsp+68h] [rbp-60h] BYREF
  __int64 v44; // [rsp+78h] [rbp-50h]
  unsigned __int64 v45; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v40 = -2LL;
  try
  {
    v18 = 0;
    v26 = 0;
    v32 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v7 = Element;
      if ( Element )
        break;
      v42 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x17F,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        if ( v42 >= 8 )
          operator delete(String2[0]);
        return (unsigned int)CurrentElementName;
      }
      v45 = 7LL;
      v44 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"loggername", 0xAuLL);
      v11 = (const wchar_t *)String2;
      if ( v42 >= 8 )
        v11 = String2[0];
      v12 = (const wchar_t *)String1;
      if ( v45 >= 8 )
        v12 = String1[0];
      v13 = _wcsicmp(v12, v11) == 0;
      if ( v45 >= 8 )
        operator delete(String1[0]);
      if ( v13 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 176);
        v15 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x184,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)InnerText);
          if ( v42 >= 8 )
            operator delete(String2[0]);
          return v15;
        }
        v16 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x186,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
            (const char *)(unsigned int)v16);
          if ( v42 >= 8 )
            operator delete(String2[0]);
          return v17;
        }
        ++v18;
      }
      else
      {
        v45 = 7LL;
        v44 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"provider", 8uLL);
        v19 = (const wchar_t *)String2;
        if ( v42 >= 8 )
          v19 = String2[0];
        v20 = (const wchar_t *)String1;
        if ( v45 >= 8 )
          v20 = String1[0];
        v21 = _wcsicmp(v20, v19) == 0;
        if ( v45 >= 8 )
          operator delete(String1[0]);
        if ( v21 )
        {
          v22 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 208);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x18C,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v22);
            if ( v42 >= 8 )
              operator delete(String2[0]);
            return v23;
          }
          v24 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v25 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x18E,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v24);
            if ( v42 >= 8 )
              operator delete(String2[0]);
            return v25;
          }
          ++v26;
        }
        else
        {
          v45 = 7LL;
          v44 = 0LL;
          LOWORD(String1[0]) = 0;
          std::wstring::assign((void **)String1, (char *)L"filters", 7uLL);
          v27 = (const wchar_t *)String2;
          if ( v42 >= 8 )
            v27 = String2[0];
          v28 = (const wchar_t *)String1;
          if ( v45 >= 8 )
            v28 = String1[0];
          v29 = _wcsicmp(v28, v27) == 0;
          if ( v45 >= 8 )
            operator delete(String1[0]);
          if ( !v29 )
          {
            if ( a3 )
            {
              v34 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v39);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v34, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1A2,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
              (const char *)0x8007064ALL);
            if ( v42 >= 8 )
              operator delete(String2[0]);
            return 2147944010LL;
          }
          v30 = Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::ParseFilter(this, a2, a3);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x194,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
              (const char *)(unsigned int)v30);
            if ( v42 >= 8 )
              operator delete(String2[0]);
            return v31;
          }
          ++v32;
        }
      }
      if ( v42 >= 8 )
        operator delete(String2[0]);
    }
    v9 = 0x80000000LL;
    if ( (int)(Element + 0x80000000) < 0 || (v33 = 0, v7 == -2147024270) )
      v33 = 1;
    if ( v33 )
    {
      if ( v18 == 1 )
      {
        if ( v26 == 1 )
        {
          if ( v32 == 1 )
          {
            result = 0LL;
          }
          else
          {
            if ( a3 )
            {
              v37 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v39);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v37, 4091LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1C1,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
              (const char *)0x8007064ALL);
            result = 2147944010LL;
          }
        }
        else
        {
          if ( a3 )
          {
            v36 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v39);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v36, 4091LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1B8,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
            (const char *)0x8007064ALL);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( a3 )
        {
          v35 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v39);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v35, 4091LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1AF,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      if ( v7 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1A6,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
          (const char *)(unsigned int)v7);
      result = (unsigned int)v7;
    }
  }
  catch ( ... )
  {
    v38 = wil::ResultFromCaughtException((wil *)v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C6,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletracewithcustomfilteraction.cpp",
      (const char *)v38);
    return v38;
  }
  return result;
}
