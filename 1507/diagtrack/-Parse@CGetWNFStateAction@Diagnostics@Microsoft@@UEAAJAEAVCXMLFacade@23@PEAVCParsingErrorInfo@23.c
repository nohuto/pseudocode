/*
 * XREFs of ?Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A3870
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A40AC (-ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsing.c)
 *     ?ParseStateNames@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAK@Z @ 0x1800A4560 (-ParseStateNames@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingEr.c)
 *     ?ParseExplicitScope@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A48F8 (-ParseExplicitScope@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsin.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetWNFStateAction::Parse(
        Microsoft::Diagnostics::CGetWNFStateAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int Element; // eax
  int v7; // edi
  int CurrentElementName; // edi
  __int64 v9; // rcx
  __int64 result; // rax
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rcx
  bool v13; // di
  int v14; // eax
  unsigned int v15; // edi
  unsigned int v16; // r15d
  const wchar_t *v17; // rdx
  const wchar_t *v18; // rcx
  bool v19; // di
  int v20; // eax
  unsigned int v21; // edi
  unsigned int v22; // r12d
  const wchar_t *v23; // rdx
  const wchar_t *v24; // rcx
  bool v25; // di
  int InnerText; // eax
  unsigned int v27; // edi
  void *v28; // rdi
  void *v29; // rcx
  wchar_t **v30; // rcx
  HRESULT v31; // eax
  unsigned __int32 v32; // edi
  int v33; // eax
  unsigned int v34; // edi
  unsigned int v35; // r13d
  const wchar_t *v36; // rdx
  const wchar_t *v37; // rcx
  bool v38; // di
  int v39; // eax
  unsigned int v40; // edi
  char v41; // al
  int v42; // [rsp+30h] [rbp-A8h]
  __int64 v43; // [rsp+30h] [rbp-A8h]
  __int64 v44; // [rsp+30h] [rbp-A8h]
  __int64 v45; // [rsp+30h] [rbp-A8h]
  __int64 v46; // [rsp+30h] [rbp-A8h]
  __int64 v47; // [rsp+30h] [rbp-A8h]
  unsigned int v48; // [rsp+30h] [rbp-A8h]
  unsigned int v49; // [rsp+38h] [rbp-A0h] BYREF
  int v50; // [rsp+40h] [rbp-98h]
  __int64 v51; // [rsp+48h] [rbp-90h]
  wchar_t *String1[2]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v53; // [rsp+60h] [rbp-78h]
  unsigned __int64 v54; // [rsp+68h] [rbp-70h]
  wchar_t *String2[3]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v56; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v51 = -2LL;
  try
  {
    v16 = 0;
    v22 = 0;
    v49 = 0;
    v35 = 0;
    v42 = 0;
    v50 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v7 = Element;
      if ( Element )
      {
        v9 = 0x80000000LL;
        if ( (int)(Element + 0x80000000) < 0 || (v41 = 0, v7 == -2147024270) )
          v41 = 1;
        if ( !v41 )
        {
          if ( v7 < 0 )
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x142,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
              (const char *)(unsigned int)v7);
          return (unsigned int)v7;
        }
        if ( v22 != 2 )
        {
          if ( a3 )
          {
            v44 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v49);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v44, 4024LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x14B,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
            (const char *)0x8007064ALL);
          return 2147944010LL;
        }
        if ( v35 > 1 )
        {
          if ( a3 )
          {
            v45 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v49);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v45, 4025LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x154,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
            (const char *)0x8007064ALL);
          return 2147944010LL;
        }
        if ( v16 )
        {
          if ( v16 > 1 )
          {
            if ( a3 )
            {
              v46 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v49);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v46, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x165,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
              (const char *)0x8007064ALL);
            return 2147944010LL;
          }
          if ( *((_QWORD *)this + 18) == *((_QWORD *)this + 19) )
          {
            if ( a3 )
            {
              v47 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v49);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v47, 4026LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x16E,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
              (const char *)0x8007064ALL);
            return 2147944010LL;
          }
        }
        else
        {
          *((_BYTE *)this + 136) = 1;
        }
        return 0LL;
      }
      v56 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x117,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        if ( v56 >= 8 )
          operator delete(String2[0]);
        return (unsigned int)CurrentElementName;
      }
      v54 = 7LL;
      v53 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"wnfstructure", 0xCuLL);
      v11 = (const wchar_t *)String2;
      if ( v56 >= 8 )
        v11 = String2[0];
      v12 = (const wchar_t *)String1;
      if ( v54 >= 8 )
        v12 = String1[0];
      v13 = _wcsicmp(v12, v11) == 0;
      if ( v54 >= 8 )
        operator delete(String1[0]);
      if ( !v13 )
        break;
      v14 = Microsoft::Diagnostics::CGetWNFStateAction::ParseWnfStructure(this, a2, a3);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x11B,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v14);
        if ( v56 >= 8 )
          operator delete(String2[0]);
        return v15;
      }
      ++v16;
LABEL_76:
      if ( v56 >= 8 )
        operator delete(String2[0]);
    }
    v54 = 7LL;
    v53 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, (char *)L"statenames", 0xAuLL);
    v17 = (const wchar_t *)String2;
    if ( v56 >= 8 )
      v17 = String2[0];
    v18 = (const wchar_t *)String1;
    if ( v54 >= 8 )
      v18 = String1[0];
    v19 = _wcsicmp(v18, v17) == 0;
    if ( v54 >= 8 )
      operator delete(String1[0]);
    if ( v19 )
    {
      v20 = Microsoft::Diagnostics::CGetWNFStateAction::ParseStateNames(this, a2, a3, &v49);
      v21 = v20;
      if ( v20 >= 0 )
      {
        ++v50;
        v22 = v49;
        goto LABEL_76;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x120,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
        (const char *)(unsigned int)v20);
      if ( v56 >= 8 )
        operator delete(String2[0]);
      result = v21;
    }
    else
    {
      v54 = 7LL;
      v53 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"typeid", 6uLL);
      v23 = (const wchar_t *)String2;
      if ( v56 >= 8 )
        v23 = String2[0];
      v24 = (const wchar_t *)String1;
      if ( v54 >= 8 )
        v24 = String1[0];
      v25 = _wcsicmp(v24, v23) == 0;
      if ( v54 >= 8 )
        operator delete(String1[0]);
      v54 = 7LL;
      v53 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v25 )
      {
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v27 = InnerText;
        if ( InnerText >= 0 )
        {
          v28 = operator new(0x10uLL);
          v29 = (void *)*((_QWORD *)this + 22);
          if ( v28 != v29 )
          {
            if ( v29 )
              operator delete(v29);
            *((_QWORD *)this + 22) = v28;
          }
          v30 = String1;
          if ( v54 >= 8 )
            v30 = (wchar_t **)String1[0];
          v31 = CLSIDFromString((LPCOLESTR)v30, *((LPCLSID *)this + 22));
          v32 = v31;
          if ( v31 >= 0 )
          {
            v33 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v34 = v33;
            if ( v33 >= 0 )
            {
              ++v35;
              if ( v54 >= 8 )
                operator delete(String1[0]);
              goto LABEL_76;
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x12C,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
              (const char *)(unsigned int)v33);
            if ( v54 >= 8 )
              operator delete(String1[0]);
            v54 = 7LL;
            v53 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v56 >= 8 )
              operator delete(String2[0]);
            result = v34;
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x12A,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
              (const char *)(unsigned int)v31);
            if ( v54 >= 8 )
              operator delete(String1[0]);
            v54 = 7LL;
            v53 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v56 >= 8 )
              operator delete(String2[0]);
            result = v32;
          }
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x126,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
            (const char *)(unsigned int)InnerText);
          if ( v54 >= 8 )
            operator delete(String1[0]);
          v54 = 7LL;
          v53 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v56 >= 8 )
            operator delete(String2[0]);
          result = v27;
        }
      }
      else
      {
        std::wstring::assign((void **)String1, (char *)L"explicitscope", 0xDuLL);
        v36 = (const wchar_t *)String2;
        if ( v56 >= 8 )
          v36 = String2[0];
        v37 = (const wchar_t *)String1;
        if ( v54 >= 8 )
          v37 = String1[0];
        v38 = _wcsicmp(v37, v36) == 0;
        if ( v54 >= 8 )
          operator delete(String1[0]);
        if ( v38 )
        {
          v39 = Microsoft::Diagnostics::CGetWNFStateAction::ParseExplicitScope(this, a2, a3);
          v40 = v39;
          if ( v39 >= 0 )
          {
            ++v42;
            goto LABEL_76;
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x132,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v39);
          if ( v56 >= 8 )
            operator delete(String2[0]);
          result = v40;
        }
        else
        {
          if ( a3 )
          {
            v43 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v49);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v43, 4000LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x13E,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
            (const char *)0x8007064ALL);
          if ( v56 >= 8 )
            operator delete(String2[0]);
          result = 2147944010LL;
        }
      }
    }
  }
  catch ( ... )
  {
    v48 = wil::ResultFromCaughtException((wil *)v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x173,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
      (const char *)v48);
    return v48;
  }
  return result;
}
