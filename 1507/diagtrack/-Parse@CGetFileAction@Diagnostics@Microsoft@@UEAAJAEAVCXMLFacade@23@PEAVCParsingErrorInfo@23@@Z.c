/*
 * XREFs of ?Parse@CGetFileAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180098E20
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
__int64 __fastcall Microsoft::Diagnostics::CGetFileAction::Parse(
        Microsoft::Diagnostics::CGetFileAction *this,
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
  wchar_t **v25; // rax
  wchar_t **v26; // rax
  wchar_t **v27; // rax
  char v28; // al
  int v29; // eax
  unsigned int v30; // ebx
  char v31; // al
  int v32; // eax
  unsigned int v33; // ebx
  __int64 v34; // [rsp+30h] [rbp-98h]
  __int64 v35; // [rsp+30h] [rbp-98h]
  unsigned int v36; // [rsp+30h] [rbp-98h]
  int v37; // [rsp+38h] [rbp-90h] BYREF
  __int64 v38; // [rsp+40h] [rbp-88h]
  wchar_t *String1[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v40; // [rsp+58h] [rbp-70h]
  unsigned __int64 v41; // [rsp+60h] [rbp-68h]
  wchar_t *String2[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v43; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v38 = -2LL;
  try
  {
    v6 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v33 = v32;
      if ( v32 >= 0 )
      {
LABEL_75:
        if ( a3 )
        {
          v35 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v37);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v35, 4015LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xCB,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xC1,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
          (const char *)(unsigned int)v32);
        result = v33;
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
        v43 = 7LL;
        String2[2] = 0LL;
        LOWORD(String2[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
        v10 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x9F,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          if ( v43 >= 8 )
            operator delete(String2[0]);
          return v10;
        }
        v41 = 7LL;
        v40 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"path", 4uLL);
        v13 = (const wchar_t *)String2;
        if ( v43 >= 8 )
          v13 = String2[0];
        v14 = (const wchar_t *)String1;
        if ( v41 >= 8 )
          v14 = String1[0];
        v15 = _wcsicmp(v14, v13) == 0;
        if ( v41 >= 8 )
          operator delete(String1[0]);
        if ( v15 )
        {
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 136);
          v17 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xA3,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
              (const char *)(unsigned int)InnerText);
            if ( v43 >= 8 )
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
              (void *)0xA6,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
              (const char *)(unsigned int)v18);
            if ( v43 >= 8 )
              operator delete(String2[0]);
            return v19;
          }
          ++v6;
        }
        else
        {
          v41 = 7LL;
          v40 = 0LL;
          LOWORD(String1[0]) = 0;
          std::wstring::assign((void **)String1, (char *)L"deleteonget", 0xBuLL);
          v20 = (const wchar_t *)String2;
          if ( v43 >= 8 )
            v20 = String2[0];
          v21 = (const wchar_t *)String1;
          if ( v41 >= 8 )
            v21 = String1[0];
          v22 = _wcsicmp(v21, v20) == 0;
          if ( v41 >= 8 )
            operator delete(String1[0]);
          if ( !v22 )
          {
            if ( a3 )
            {
              v34 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v37);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v34, 4000LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xB9,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
              (const char *)0x8007064ALL);
            if ( v43 >= 8 )
              operator delete(String2[0]);
            return 2147944010LL;
          }
          v41 = 7LL;
          v40 = 0LL;
          LOWORD(String1[0]) = 0;
          v23 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xAD,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
              (const char *)(unsigned int)v23);
            if ( v41 >= 8 )
              operator delete(String1[0]);
            v41 = 7LL;
            v40 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v43 >= 8 )
              operator delete(String2[0]);
            return v24;
          }
          if ( !v40 )
            goto LABEL_48;
          v25 = String1;
          if ( v41 >= 8 )
            v25 = (wchar_t **)String1[0];
          if ( *(_WORD *)v25 == 49 )
            goto LABEL_47;
          v26 = String1;
          if ( v41 >= 8 )
            v26 = (wchar_t **)String1[0];
          if ( *(_WORD *)v26 == 84 )
            goto LABEL_47;
          v27 = String1;
          if ( v41 >= 8 )
            v27 = (wchar_t **)String1[0];
          if ( *(_WORD *)v27 == 116 )
LABEL_47:
            v28 = 1;
          else
LABEL_48:
            v28 = 0;
          *((_BYTE *)this + 168) = v28;
          v29 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xAF,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
              (const char *)(unsigned int)v29);
            if ( v41 >= 8 )
              operator delete(String1[0]);
            v41 = 7LL;
            v40 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v43 >= 8 )
              operator delete(String2[0]);
            return v30;
          }
          if ( v41 >= 8 )
            operator delete(String1[0]);
        }
        if ( v43 >= 8 )
          operator delete(String2[0]);
      }
      v11 = 0x80000000LL;
      if ( (int)(Element + 0x80000000) < 0 || (v31 = 0, v8 == -2147024270) )
        v31 = 1;
      if ( v31 )
      {
        if ( v6 != 1 )
          goto LABEL_75;
        result = 0LL;
      }
      else
      {
        if ( v8 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xBD,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
            (const char *)(unsigned int)v8);
        result = (unsigned int)v8;
      }
    }
  }
  catch ( ... )
  {
    v36 = wil::ResultFromCaughtException((wil *)v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD0,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
      (const char *)v36);
    return v36;
  }
  return result;
}
