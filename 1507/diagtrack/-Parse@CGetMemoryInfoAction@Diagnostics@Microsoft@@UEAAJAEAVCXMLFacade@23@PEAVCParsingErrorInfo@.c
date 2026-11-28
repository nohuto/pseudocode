/*
 * XREFs of ?Parse@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18009A110
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000B618 (-ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800149B4 (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D5CEC (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetMemoryInfoAction::Parse(
        Microsoft::Diagnostics::CGetMemoryInfoAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r14d
  int v7; // r15d
  int Element; // eax
  int v9; // ebx
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 result; // rax
  const wchar_t *v14; // rdx
  const wchar_t *v15; // rcx
  bool v16; // bl
  int InnerText; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  const wchar_t *v21; // rdx
  const wchar_t *v22; // rcx
  bool v23; // bl
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  const wchar_t *v28; // rdx
  const wchar_t *v29; // rcx
  bool v30; // bl
  int v31; // eax
  unsigned int v32; // ebx
  char v33; // al
  int v34; // eax
  unsigned int v35; // ebx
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
    v6 = 0;
    v7 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v34 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v35 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xF6,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)v34);
        return v35;
      }
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        v9 = Element;
        if ( Element )
          break;
        v42 = 7LL;
        String2[2] = 0LL;
        LOWORD(String2[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
        v11 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xCA,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          if ( v42 >= 8 )
            operator delete(String2[0]);
          return v11;
        }
        v45 = 7LL;
        v44 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"processid", 9uLL);
        v14 = (const wchar_t *)String2;
        if ( v42 >= 8 )
          v14 = String2[0];
        v15 = (const wchar_t *)String1;
        if ( v45 >= 8 )
          v15 = String1[0];
        v16 = _wcsicmp(v15, v14) == 0;
        if ( v45 >= 8 )
          operator delete(String1[0]);
        if ( v16 )
        {
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 136);
          v18 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xCE,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
              (const char *)(unsigned int)InnerText);
            if ( v42 >= 8 )
              operator delete(String2[0]);
            return v18;
          }
          Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 17);
          v19 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xD0,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
              (const char *)(unsigned int)v19);
            if ( v42 >= 8 )
              operator delete(String2[0]);
            return v20;
          }
          ++v6;
        }
        else
        {
          v45 = 7LL;
          v44 = 0LL;
          LOWORD(String1[0]) = 0;
          std::wstring::assign((void **)String1, (char *)L"processnamesubstring", 0x14uLL);
          v21 = (const wchar_t *)String2;
          if ( v42 >= 8 )
            v21 = String2[0];
          v22 = (const wchar_t *)String1;
          if ( v45 >= 8 )
            v22 = String1[0];
          v23 = _wcsicmp(v22, v21) == 0;
          if ( v45 >= 8 )
            operator delete(String1[0]);
          if ( v23 )
          {
            v24 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 168);
            v25 = v24;
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xD6,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v24);
              if ( v42 >= 8 )
                operator delete(String2[0]);
              return v25;
            }
            Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 21);
            Microsoft::Diagnostics::Utils::ToLowercase((char *)this + 168);
            v26 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v27 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xD9,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v26);
              if ( v42 >= 8 )
                operator delete(String2[0]);
              return v27;
            }
            ++v7;
          }
          else
          {
            v45 = 7LL;
            v44 = 0LL;
            LOWORD(String1[0]) = 0;
            std::wstring::assign((void **)String1, (char *)L"systemonly", 0xAuLL);
            v28 = (const wchar_t *)String2;
            if ( v42 >= 8 )
              v28 = String2[0];
            v29 = (const wchar_t *)String1;
            if ( v45 >= 8 )
              v29 = String1[0];
            v30 = _wcsicmp(v29, v28) == 0;
            if ( v45 >= 8 )
              operator delete(String1[0]);
            if ( !v30 )
            {
              if ( a3 )
              {
                v36 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v39);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v36, 4000LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xEE,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                (const char *)0x8007064ALL);
              if ( v42 >= 8 )
                operator delete(String2[0]);
              return 2147944010LL;
            }
            v31 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v32 = v31;
            if ( v31 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xE4,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                (const char *)(unsigned int)v31);
              if ( v42 >= 8 )
                operator delete(String2[0]);
              return v32;
            }
          }
        }
        if ( v42 >= 8 )
          operator delete(String2[0]);
      }
      v12 = 0x80000000LL;
      if ( (int)(Element + 0x80000000) < 0 || (v33 = 0, v9 == -2147024270) )
        v33 = 1;
      if ( !v33 )
      {
        if ( v9 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xF2,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
            (const char *)(unsigned int)v9);
        return (unsigned int)v9;
      }
      if ( v7 || v6 )
        goto LABEL_71;
    }
    *((_BYTE *)this + 200) = 1;
LABEL_71:
    if ( (unsigned int)(v7 + v6) <= 1 )
    {
      result = 0LL;
    }
    else
    {
      if ( a3 )
      {
        v37 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v39);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v37, 4017LL);
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x106,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
        (const char *)0x8007064ALL);
      result = 2147944010LL;
    }
  }
  catch ( ... )
  {
    v38 = wil::ResultFromCaughtException((wil *)v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10B,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
      (const char *)v38);
    return v38;
  }
  return result;
}
