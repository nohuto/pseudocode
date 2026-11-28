/*
 * XREFs of ?Parse@CRADARAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800ACDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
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

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CRADARAction::Parse(
        Microsoft::Diagnostics::CRADARAction *this,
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
  int v18; // eax
  unsigned int v19; // ebx
  const wchar_t *v20; // rdx
  const wchar_t *v21; // rcx
  bool v22; // bl
  int v23; // eax
  unsigned int v24; // ebx
  const wchar_t *v25; // rcx
  int v26; // eax
  unsigned int v27; // ebx
  char v28; // al
  int v29; // eax
  unsigned int v30; // ebx
  __int64 v31; // [rsp+30h] [rbp-98h]
  __int64 v32; // [rsp+30h] [rbp-98h]
  unsigned int v33; // [rsp+30h] [rbp-98h]
  int v34; // [rsp+38h] [rbp-90h] BYREF
  __int64 v35; // [rsp+40h] [rbp-88h]
  wchar_t *String1[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v37; // [rsp+58h] [rbp-70h]
  unsigned __int64 v38; // [rsp+60h] [rbp-68h]
  wchar_t *String2[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v40; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v35 = -2LL;
  try
  {
    v6 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v29 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v30 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xAF,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\radaraction.cpp",
          (const char *)(unsigned int)v29);
        return v30;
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
        v40 = 7LL;
        String2[2] = 0LL;
        LOWORD(String2[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
        v10 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x8A,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\radaraction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          if ( v40 >= 8 )
            operator delete(String2[0]);
          return v10;
        }
        v38 = 7LL;
        v37 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"processid", 9uLL);
        v13 = (const wchar_t *)String2;
        if ( v40 >= 8 )
          v13 = String2[0];
        v14 = (const wchar_t *)String1;
        if ( v38 >= 8 )
          v14 = String1[0];
        v15 = _wcsicmp(v14, v13) == 0;
        if ( v38 >= 8 )
          operator delete(String1[0]);
        if ( v15 )
        {
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 136);
          v17 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x8E,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\radaraction.cpp",
              (const char *)(unsigned int)InnerText);
            if ( v40 >= 8 )
              operator delete(String2[0]);
            return v17;
          }
          Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 17);
          v18 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x91,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\radaraction.cpp",
              (const char *)(unsigned int)v18);
            if ( v40 >= 8 )
              operator delete(String2[0]);
            return v19;
          }
          ++v6;
        }
        else
        {
          v38 = 7LL;
          v37 = 0LL;
          LOWORD(String1[0]) = 0;
          std::wstring::assign((void **)String1, (char *)L"waittimemin", 0xBuLL);
          v20 = (const wchar_t *)String2;
          if ( v40 >= 8 )
            v20 = String2[0];
          v21 = (const wchar_t *)String1;
          if ( v38 >= 8 )
            v21 = String1[0];
          v22 = _wcsicmp(v21, v20) == 0;
          if ( v38 >= 8 )
            operator delete(String1[0]);
          if ( !v22 )
          {
            if ( a3 )
            {
              v31 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v34);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v31, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xA7,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\radaraction.cpp",
              (const char *)0x8007064ALL);
            if ( v40 >= 8 )
              operator delete(String2[0]);
            return 2147944010LL;
          }
          v38 = 7LL;
          v37 = 0LL;
          LOWORD(String1[0]) = 0;
          v23 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x98,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\radaraction.cpp",
              (const char *)(unsigned int)v23);
            if ( v38 >= 8 )
              operator delete(String1[0]);
            v38 = 7LL;
            v37 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v40 >= 8 )
              operator delete(String2[0]);
            return v24;
          }
          v25 = (const wchar_t *)String1;
          if ( v38 >= 8 )
            v25 = String1[0];
          *((_QWORD *)this + 21) = _wcstoui64(v25, 0LL, 0);
          *((_BYTE *)this + 176) = 1;
          v26 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v27 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x9D,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\radaraction.cpp",
              (const char *)(unsigned int)v26);
            if ( v38 >= 8 )
              operator delete(String1[0]);
            v38 = 7LL;
            v37 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v40 >= 8 )
              operator delete(String2[0]);
            return v27;
          }
          if ( v38 >= 8 )
            operator delete(String1[0]);
        }
        if ( v40 >= 8 )
          operator delete(String2[0]);
      }
      v11 = 0x80000000LL;
      if ( (int)(Element + 0x80000000) < 0 || (v28 = 0, v8 == -2147024270) )
        v28 = 1;
      if ( !v28 )
      {
        if ( v8 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xAB,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\radaraction.cpp",
            (const char *)(unsigned int)v8);
        return (unsigned int)v8;
      }
      if ( v6 == 1 )
        goto LABEL_67;
    }
    if ( a3 )
    {
      v32 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v34);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v32, 4000LL);
    }
LABEL_67:
    result = 0LL;
  }
  catch ( ... )
  {
    v33 = wil::ResultFromCaughtException((wil *)v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBD,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\radaraction.cpp",
      (const char *)v33);
    return v33;
  }
  return result;
}
