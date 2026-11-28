/*
 * XREFs of ?ParsePropertySelector@CDualPropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@K@Z @ 0x1800B4338
 * Callers:
 *     ?Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B32A0 (-Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@2.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x1800B536C (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_K@-$vector@UPr.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CDualPropertyFilter::ParsePropertySelector(
        Microsoft::Diagnostics::CDualPropertyFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3,
        int a4)
{
  int Element; // eax
  int v9; // ebx
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  wil *v12; // rcx
  __int64 result; // rax
  const wchar_t *v14; // rdx
  const wchar_t *v15; // rcx
  bool v16; // bl
  int v17; // r14d
  int v18; // eax
  int v19; // ebx
  int v20; // ebx
  const wchar_t *v21; // rdx
  const wchar_t *v22; // rcx
  bool v23; // bl
  int InnerText; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  const wchar_t *v28; // rdx
  const wchar_t *v29; // rcx
  bool v30; // bl
  int v31; // eax
  unsigned int v32; // ebx
  const wchar_t *v33; // rcx
  int v34; // eax
  unsigned int v35; // ebx
  unsigned int v36; // r15d
  char v37; // al
  char v38; // al
  __int64 v39; // [rsp+30h] [rbp-B8h] BYREF
  int v40; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+40h] [rbp-A8h]
  wchar_t *String1[2]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+58h] [rbp-90h]
  unsigned __int64 v44; // [rsp+60h] [rbp-88h]
  void *v45[2]; // [rsp+68h] [rbp-80h] BYREF
  __int64 v46; // [rsp+78h] [rbp-70h]
  unsigned __int64 v47; // [rsp+80h] [rbp-68h]
  wchar_t *String2[3]; // [rsp+88h] [rbp-60h] BYREF
  unsigned __int64 v49; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v41 = -2LL;
  try
  {
    v49 = 7LL;
    v36 = 0;
    String2[2] = 0LL;
    LOWORD(String2[0]) = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v9 = Element;
      if ( Element )
        break;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      v11 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x26C,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)CurrentElementName);
        if ( v49 >= 8 )
          operator delete(String2[0]);
        return v11;
      }
      v44 = 7LL;
      v43 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"propertykey", 0xBuLL);
      v14 = (const wchar_t *)String2;
      if ( v49 >= 8 )
        v14 = String2[0];
      v15 = (const wchar_t *)String1;
      if ( v44 >= 8 )
        v15 = String1[0];
      v16 = _wcsicmp(v15, v14) == 0;
      if ( v44 >= 8 )
        operator delete(String1[0]);
      if ( !v16 )
      {
        if ( a3 )
        {
          v39 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v39, 4000LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2B3,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return 2147944010LL;
      }
      v17 = 0;
      v47 = 7LL;
      v46 = 0LL;
      LOWORD(v45[0]) = 0;
      std::wstring::assign(v45, (char *)&psz, 0LL);
      v39 = 0LL;
      while ( 1 )
      {
        v18 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        v19 = v18;
        v12 = 0LL;
        if ( v18 )
          break;
        v20 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x276,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v20);
          if ( v47 >= 8 )
            operator delete(v45[0]);
          v47 = 7LL;
          v46 = 0LL;
          LOWORD(v45[0]) = 0;
          if ( v49 >= 8 )
            operator delete(String2[0]);
          return (unsigned int)v20;
        }
        v44 = 7LL;
        v43 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"name", 4uLL);
        v21 = (const wchar_t *)String2;
        if ( v49 >= 8 )
          v21 = String2[0];
        v22 = (const wchar_t *)String1;
        if ( v44 >= 8 )
          v22 = String1[0];
        v23 = _wcsicmp(v22, v21) == 0;
        if ( v44 >= 8 )
          operator delete(String1[0]);
        v44 = 7LL;
        v43 = 0LL;
        LOWORD(String1[0]) = 0;
        if ( v23 )
        {
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
          v25 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x27B,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)InnerText);
            if ( v44 >= 8 )
              operator delete(String1[0]);
            v44 = 7LL;
            v43 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v47 >= 8 )
              operator delete(v45[0]);
            v47 = 7LL;
            v46 = 0LL;
            LOWORD(v45[0]) = 0;
            if ( v49 >= 8 )
              operator delete(String2[0]);
            return v25;
          }
          std::wstring::operator=(v45, (void **)String1);
          v26 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x27D,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v26);
            if ( v44 >= 8 )
              operator delete(String1[0]);
            v44 = 7LL;
            v43 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v47 >= 8 )
              operator delete(v45[0]);
            v47 = 7LL;
            v46 = 0LL;
            LOWORD(v45[0]) = 0;
            if ( v49 >= 8 )
              operator delete(String2[0]);
            return v27;
          }
          ++v17;
        }
        else
        {
          std::wstring::assign((void **)String1, (char *)L"index", 5uLL);
          v28 = (const wchar_t *)String2;
          if ( v49 >= 8 )
            v28 = String2[0];
          v29 = (const wchar_t *)String1;
          if ( v44 >= 8 )
            v29 = String1[0];
          v30 = _wcsicmp(v29, v28) == 0;
          if ( v44 >= 8 )
            operator delete(String1[0]);
          if ( !v30 )
          {
            if ( a3 )
            {
              v39 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v39, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x290,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
              (const char *)0x8007064ALL);
            if ( v47 >= 8 )
              operator delete(v45[0]);
            v47 = 7LL;
            v46 = 0LL;
            LOWORD(v45[0]) = 0;
            if ( v49 >= 8 )
              operator delete(String2[0]);
            return 2147944010LL;
          }
          v44 = 7LL;
          v43 = 0LL;
          LOWORD(String1[0]) = 0;
          v31 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
          v32 = v31;
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x283,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v31);
            if ( v44 >= 8 )
              operator delete(String1[0]);
            v44 = 7LL;
            v43 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v47 >= 8 )
              operator delete(v45[0]);
            v47 = 7LL;
            v46 = 0LL;
            LOWORD(v45[0]) = 0;
            if ( v49 >= 8 )
              operator delete(String2[0]);
            return v32;
          }
          v33 = (const wchar_t *)String1;
          if ( v44 >= 8 )
            v33 = String1[0];
          v39 = _wtoi(v33);
          v34 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v35 = v34;
          if ( v34 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x285,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v34);
            if ( v44 >= 8 )
              operator delete(String1[0]);
            v44 = 7LL;
            v43 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v47 >= 8 )
              operator delete(v45[0]);
            v47 = 7LL;
            v46 = 0LL;
            LOWORD(v45[0]) = 0;
            if ( v49 >= 8 )
              operator delete(String2[0]);
            return v35;
          }
          ++v36;
        }
        if ( v44 >= 8 )
          operator delete(String1[0]);
      }
      if ( (int)(v18 + 0x80000000) < 0 || (v37 = 0, v19 == -2147024270) )
        v37 = 1;
      if ( !v37 )
      {
        if ( v19 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x295,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v19);
        if ( v47 >= 8 )
          operator delete(v45[0]);
        v47 = 7LL;
        v46 = 0LL;
        LOWORD(v45[0]) = 0;
        if ( v49 >= 8 )
          operator delete(String2[0]);
        return (unsigned int)v19;
      }
      if ( v17 != 1 || v36 > 1 )
      {
        if ( a3 )
        {
          v39 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v40);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v39, 4007LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x29E,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        if ( v47 >= 8 )
          operator delete(v45[0]);
        v47 = 7LL;
        v46 = 0LL;
        LOWORD(v45[0]) = 0;
        if ( v49 >= 8 )
          operator delete(String2[0]);
        return 2147944010LL;
      }
      v36 = 0;
      if ( a4 )
      {
        if ( a4 == 1 )
          std::vector<PropertyKey>::emplace_back<std::wstring,unsigned __int64 &>((char *)this + 232, v45, &v39);
      }
      else
      {
        std::vector<PropertyKey>::emplace_back<std::wstring,unsigned __int64 &>((char *)this + 96, v45, &v39);
      }
      if ( v47 >= 8 )
        operator delete(v45[0]);
    }
    if ( (int)(Element + 0x80000000) < 0 || (v38 = 0, v9 == -2147024270) )
      v38 = 1;
    if ( v38 )
    {
      std::wstring::_Tidy((void **)String2, 1, 0LL);
      result = 0LL;
    }
    else
    {
      if ( v9 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2B8,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v9);
      std::wstring::_Tidy((void **)String2, 1, 0LL);
      result = (unsigned int)v9;
    }
  }
  catch ( ... )
  {
    LODWORD(v39) = wil::ResultFromCaughtException(v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BD,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
      (const char *)(unsigned int)v39);
    return (unsigned int)v39;
  }
  return result;
}
