/*
 * XREFs of ?Parse@CDelayAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800ABE30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D5CEC (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CDelayAction::Parse(
        Microsoft::Diagnostics::CDelayAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r15d
  int Element; // eax
  int v8; // ebx
  int CurrentElementName; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 result; // rax
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rcx
  bool v15; // bl
  int InnerText; // eax
  unsigned int v17; // ebx
  const wchar_t *v18; // rcx
  int v19; // eax
  unsigned int v20; // ebx
  const wchar_t *v21; // rdx
  const wchar_t *v22; // rcx
  bool v23; // bl
  int v24; // eax
  unsigned int v25; // ebx
  const wchar_t *v26; // rcx
  int v27; // eax
  unsigned int v28; // ebx
  const wchar_t *v29; // rdx
  const wchar_t *v30; // rcx
  bool v31; // bl
  int v32; // eax
  unsigned int v33; // ebx
  const wchar_t *v34; // rcx
  int v35; // eax
  unsigned int v36; // ebx
  char v37; // al
  int v38; // eax
  unsigned int v39; // ebx
  __int64 v40; // [rsp+30h] [rbp-98h]
  __int64 v41; // [rsp+30h] [rbp-98h]
  __int64 v42; // [rsp+30h] [rbp-98h]
  unsigned int v43; // [rsp+30h] [rbp-98h]
  int v44; // [rsp+38h] [rbp-90h] BYREF
  __int64 v45; // [rsp+40h] [rbp-88h]
  wchar_t *String1[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v47; // [rsp+58h] [rbp-70h]
  unsigned __int64 v48; // [rsp+60h] [rbp-68h]
  wchar_t *String2[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v50; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v45 = -2LL;
  try
  {
    v6 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v38 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v39 = v38;
      if ( v38 >= 0 )
      {
LABEL_97:
        if ( a3 )
        {
          v42 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v44);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v42, 4134LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xDE,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xD4,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
          (const char *)(unsigned int)v38);
        result = v39;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        v8 = Element;
        if ( Element )
          break;
        v50 = 7LL;
        String2[2] = 0LL;
        LOWORD(String2[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
        v10 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xA3,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          if ( v50 >= 8 )
            operator delete(String2[0]);
          return v10;
        }
        v48 = 7LL;
        v47 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"delayms", 7uLL);
        v13 = (const wchar_t *)String2;
        if ( v50 >= 8 )
          v13 = String2[0];
        v14 = (const wchar_t *)String1;
        if ( v48 >= 8 )
          v14 = String1[0];
        v15 = _wcsicmp(v14, v13) == 0;
        if ( v48 >= 8 )
          operator delete(String1[0]);
        v47 = 0LL;
        LOWORD(String1[0]) = 0;
        if ( v15 )
        {
          v48 = 7LL;
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
          v17 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xA8,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
              (const char *)(unsigned int)InnerText);
            if ( v48 >= 8 )
              operator delete(String1[0]);
            v48 = 7LL;
            v47 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v50 >= 8 )
              operator delete(String2[0]);
            return v17;
          }
          v18 = (const wchar_t *)String1;
          if ( v48 >= 8 )
            v18 = String1[0];
          *((_QWORD *)this + 17) = _wcstoui64(v18, 0LL, 0);
          v19 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xAC,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
              (const char *)(unsigned int)v19);
            if ( v48 >= 8 )
              operator delete(String1[0]);
            v48 = 7LL;
            v47 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v50 >= 8 )
              operator delete(String2[0]);
            return v20;
          }
          ++v6;
        }
        else
        {
          v48 = 7LL;
          std::wstring::assign((void **)String1, (char *)L"rangems", 7uLL);
          v21 = (const wchar_t *)String2;
          if ( v50 >= 8 )
            v21 = String2[0];
          v22 = (const wchar_t *)String1;
          if ( v48 >= 8 )
            v22 = String1[0];
          v23 = _wcsicmp(v22, v21) == 0;
          if ( v48 >= 8 )
            operator delete(String1[0]);
          v48 = 7LL;
          v47 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v23 )
          {
            v24 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
            v25 = v24;
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xB3,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
                (const char *)(unsigned int)v24);
              if ( v48 >= 8 )
                operator delete(String1[0]);
              v48 = 7LL;
              v47 = 0LL;
              LOWORD(String1[0]) = 0;
              if ( v50 >= 8 )
                operator delete(String2[0]);
              return v25;
            }
            v26 = (const wchar_t *)String1;
            if ( v48 >= 8 )
              v26 = String1[0];
            *((_QWORD *)this + 18) = _wcstoui64(v26, 0LL, 0);
            *((_BYTE *)this + 160) = 1;
            v27 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v28 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xB8,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
                (const char *)(unsigned int)v27);
              if ( v48 >= 8 )
                operator delete(String1[0]);
              v48 = 7LL;
              v47 = 0LL;
              LOWORD(String1[0]) = 0;
              if ( v50 >= 8 )
                operator delete(String2[0]);
              return v28;
            }
          }
          else
          {
            std::wstring::assign((void **)String1, (char *)L"tolerancems", 0xBuLL);
            v29 = (const wchar_t *)String2;
            if ( v50 >= 8 )
              v29 = String2[0];
            v30 = (const wchar_t *)String1;
            if ( v48 >= 8 )
              v30 = String1[0];
            v31 = _wcsicmp(v30, v29) == 0;
            if ( v48 >= 8 )
              operator delete(String1[0]);
            if ( !v31 )
            {
              if ( a3 )
              {
                v40 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v44);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v40, 4000LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xCC,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
                (const char *)0x8007064ALL);
              if ( v50 >= 8 )
                operator delete(String2[0]);
              return 2147944010LL;
            }
            v48 = 7LL;
            v47 = 0LL;
            LOWORD(String1[0]) = 0;
            v32 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
            v33 = v32;
            if ( v32 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xBD,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
                (const char *)(unsigned int)v32);
              if ( v48 >= 8 )
                operator delete(String1[0]);
              v48 = 7LL;
              v47 = 0LL;
              LOWORD(String1[0]) = 0;
              if ( v50 >= 8 )
                operator delete(String2[0]);
              return v33;
            }
            v34 = (const wchar_t *)String1;
            if ( v48 >= 8 )
              v34 = String1[0];
            *((_QWORD *)this + 19) = _wcstoui64(v34, 0LL, 0);
            *((_BYTE *)this + 161) = 1;
            v35 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v36 = v35;
            if ( v35 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xC2,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
                (const char *)(unsigned int)v35);
              if ( v48 >= 8 )
                operator delete(String1[0]);
              v48 = 7LL;
              v47 = 0LL;
              LOWORD(String1[0]) = 0;
              if ( v50 >= 8 )
                operator delete(String2[0]);
              return v36;
            }
          }
        }
        if ( v48 >= 8 )
          operator delete(String1[0]);
        if ( v50 >= 8 )
          operator delete(String2[0]);
      }
      v11 = 0x80000000LL;
      if ( (int)(Element + 0x80000000) < 0 || (v37 = 0, v8 == -2147024270) )
        v37 = 1;
      if ( v37 )
      {
        if ( v6 != 1 )
          goto LABEL_97;
        if ( *((_BYTE *)this + 160) && *((_QWORD *)this + 18) > *((_QWORD *)this + 17) )
        {
          if ( a3 )
          {
            v41 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v44);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v41, 4135LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xE8,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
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
        if ( v8 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xD0,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
            (const char *)(unsigned int)v8);
        result = (unsigned int)v8;
      }
    }
  }
  catch ( ... )
  {
    v43 = wil::ResultFromCaughtException((wil *)v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xED,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
      (const char *)v43);
    return v43;
  }
  return result;
}
