/*
 * XREFs of ?ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B9F44
 * Callers:
 *     ?Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B9270 (-Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x1800B536C (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_K@-$vector@UPr.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CSinglePropertyFilter::ParsePropertySelector(
        Microsoft::Diagnostics::CSinglePropertyFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int v5; // r13d
  char v6; // r14
  int Element; // eax
  unsigned int v8; // edi
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rcx
  bool v11; // di
  int v12; // r12d
  int v13; // eax
  int v14; // edi
  const wchar_t *v15; // rdx
  const wchar_t *v16; // rcx
  bool v17; // di
  int InnerText; // eax
  unsigned int v19; // edi
  int v21; // eax
  unsigned int v22; // edi
  const wchar_t *v23; // rdx
  const wchar_t *v24; // rcx
  bool v25; // di
  int v26; // eax
  unsigned int v27; // edi
  const wchar_t *v28; // rcx
  int v29; // eax
  unsigned int v30; // edi
  char v31; // al
  __int64 v32; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v33[2]; // [rsp+38h] [rbp-B0h] BYREF
  wchar_t *String2[2]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-90h]
  unsigned __int64 v36; // [rsp+60h] [rbp-88h]
  wchar_t *String1[2]; // [rsp+68h] [rbp-80h] BYREF
  __int64 v38; // [rsp+78h] [rbp-70h]
  unsigned __int64 v39; // [rsp+80h] [rbp-68h]
  void *v40[2]; // [rsp+88h] [rbp-60h] BYREF
  __int64 v41; // [rsp+98h] [rbp-50h]
  unsigned __int64 v42; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v33[1] = -2LL;
  v33[0] = this;
  v36 = 7LL;
  v5 = 0;
  v35 = 0LL;
  LOWORD(String2[0]) = 0;
  v6 = 1;
  while ( 1 )
  {
    Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
    v8 = Element;
    if ( Element )
      break;
    Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
    v39 = 7LL;
    v38 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, (char *)L"propertykey", 0xBuLL);
    v9 = (const wchar_t *)String2;
    if ( v36 >= 8 )
      v9 = String2[0];
    v10 = (const wchar_t *)String1;
    if ( v39 >= 8 )
      v10 = String1[0];
    v11 = _wcsicmp(v10, v9) == 0;
    if ( v39 >= 8 )
      operator delete(String1[0]);
    if ( !v11 )
    {
      if ( a3 )
      {
        v32 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v33);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v32, 4000LL);
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1E8,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
        (const char *)0x8007064ALL);
      if ( v36 >= 8 )
        operator delete(String2[0]);
      v36 = 7LL;
      v35 = 0LL;
      LOWORD(String2[0]) = 0;
      return 2147944010LL;
    }
    v12 = 0;
    v42 = 7LL;
    v41 = 0LL;
    LOWORD(v40[0]) = 0;
    std::wstring::assign(v40, (char *)&psz, 0LL);
    v32 = 0LL;
    while ( 1 )
    {
      v13 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v14 = v13;
      if ( v13 )
        break;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      v39 = 7LL;
      v38 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"name", 4uLL);
      v15 = (const wchar_t *)String2;
      if ( v36 >= 8 )
        v15 = String2[0];
      v16 = (const wchar_t *)String1;
      if ( v39 >= 8 )
        v16 = String1[0];
      v17 = _wcsicmp(v16, v15) == 0;
      if ( v39 >= 8 )
        operator delete(String1[0]);
      if ( v17 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v40);
        v19 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1B8,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          if ( v42 >= 8 )
            operator delete(v40[0]);
          v42 = 7LL;
          v41 = 0LL;
          LOWORD(v40[0]) = 0;
          if ( v36 >= 8 )
            operator delete(String2[0]);
          v36 = 7LL;
          v35 = 0LL;
          LOWORD(String2[0]) = 0;
          return v19;
        }
        v21 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1B9,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v21);
          if ( v42 >= 8 )
            operator delete(v40[0]);
          v42 = 7LL;
          v41 = 0LL;
          LOWORD(v40[0]) = 0;
          if ( v36 >= 8 )
            operator delete(String2[0]);
          v36 = 7LL;
          v35 = 0LL;
          LOWORD(String2[0]) = 0;
          return v22;
        }
        ++v12;
      }
      else
      {
        v39 = 7LL;
        v38 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"index", 5uLL);
        v23 = (const wchar_t *)String2;
        if ( v36 >= 8 )
          v23 = String2[0];
        v24 = (const wchar_t *)String1;
        if ( v39 >= 8 )
          v24 = String1[0];
        v25 = _wcsicmp(v24, v23) == 0;
        if ( v39 >= 8 )
          operator delete(String1[0]);
        if ( !v25 )
        {
          if ( a3 )
          {
            v32 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v33);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v32, 4000LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1CC,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
            (const char *)0x8007064ALL);
          if ( v42 >= 8 )
            operator delete(v40[0]);
          v42 = 7LL;
          v41 = 0LL;
          LOWORD(v40[0]) = 0;
          if ( v36 >= 8 )
            operator delete(String2[0]);
          v36 = 7LL;
          v35 = 0LL;
          LOWORD(String2[0]) = 0;
          return 2147944010LL;
        }
        v39 = 7LL;
        v38 = 0LL;
        LOWORD(String1[0]) = 0;
        v26 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1BF,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v26);
          if ( v39 >= 8 )
            operator delete(String1[0]);
          v39 = 7LL;
          v38 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v42 >= 8 )
            operator delete(v40[0]);
          v42 = 7LL;
          v41 = 0LL;
          LOWORD(v40[0]) = 0;
          if ( v36 >= 8 )
            operator delete(String2[0]);
          v36 = 7LL;
          v35 = 0LL;
          LOWORD(String2[0]) = 0;
          return v27;
        }
        v28 = (const wchar_t *)String1;
        if ( v39 >= 8 )
          v28 = String1[0];
        v32 = _wtoi(v28);
        v29 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1C1,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
            (const char *)(unsigned int)v29);
          if ( v39 >= 8 )
            operator delete(String1[0]);
          v39 = 7LL;
          v38 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v42 >= 8 )
            operator delete(v40[0]);
          v42 = 7LL;
          v41 = 0LL;
          LOWORD(v40[0]) = 0;
          if ( v36 >= 8 )
            operator delete(String2[0]);
          v36 = 7LL;
          v35 = 0LL;
          LOWORD(String2[0]) = 0;
          return v30;
        }
        ++v5;
        if ( v39 >= 8 )
          operator delete(String1[0]);
      }
    }
    if ( (int)(v13 + 0x80000000) < 0 || (v31 = 0, v14 == -2147024270) )
      v31 = 1;
    if ( !v31 )
    {
      if ( v14 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1D1,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
          (const char *)(unsigned int)v14);
      if ( v42 >= 8 )
        operator delete(v40[0]);
      v42 = 7LL;
      v41 = 0LL;
      LOWORD(v40[0]) = 0;
      if ( v36 >= 8 )
        operator delete(String2[0]);
      v36 = 7LL;
      v35 = 0LL;
      LOWORD(String2[0]) = 0;
      return (unsigned int)v14;
    }
    if ( v12 != 1 || v5 > 1 )
    {
      if ( a3 )
      {
        v32 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v33);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v32, 4007LL);
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1DA,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
        (const char *)0x8007064ALL);
      if ( v42 >= 8 )
        operator delete(v40[0]);
      v42 = 7LL;
      v41 = 0LL;
      LOWORD(v40[0]) = 0;
      if ( v36 >= 8 )
        operator delete(String2[0]);
      v36 = 7LL;
      v35 = 0LL;
      LOWORD(String2[0]) = 0;
      return 2147944010LL;
    }
    std::vector<PropertyKey>::emplace_back<std::wstring,unsigned __int64 &>(v33[0] + 96LL, v40, &v32);
    v5 = 0;
    if ( v42 >= 8 )
      operator delete(v40[0]);
  }
  if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
    v6 = 0;
  if ( v6 )
  {
    if ( v36 >= 8 )
      operator delete(String2[0]);
    return 0LL;
  }
  else
  {
    if ( Element < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1ED,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\singlepropertyfilter.cpp",
        (const char *)(unsigned int)Element);
    if ( v36 >= 8 )
      operator delete(String2[0]);
    v36 = 7LL;
    v35 = 0LL;
    LOWORD(String2[0]) = 0;
    return v8;
  }
}
