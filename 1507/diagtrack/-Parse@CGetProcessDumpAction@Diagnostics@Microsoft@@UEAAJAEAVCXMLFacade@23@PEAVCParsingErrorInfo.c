/*
 * XREFs of ?Parse@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18009BD20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800149B4 (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?LoadSystemLibrary@Utils@Diagnostics@Microsoft@@SA?AV?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@3@PEBG@Z @ 0x18001C728 (-LoadSystemLibrary@Utils@Diagnostics@Microsoft@@SA-AV-$HandleT@UModuleHandleTraits@@@Wrappers@WR.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::Parse(
        Microsoft::Diagnostics::CGetProcessDumpAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  const char *v5; // r9
  int LastErrorPreRelease; // esi
  signed int LastError; // eax
  unsigned __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 result; // rax
  int v11; // r14d
  int v12; // r13d
  int Element; // eax
  int v14; // esi
  int CurrentElementName; // eax
  unsigned int v16; // esi
  const wchar_t *v17; // rdx
  const wchar_t *v18; // rcx
  bool v19; // si
  int InnerText; // eax
  unsigned int v21; // esi
  int v22; // eax
  unsigned int v23; // esi
  const wchar_t *v24; // rdx
  const wchar_t *v25; // rcx
  bool v26; // si
  int v27; // eax
  unsigned int v28; // esi
  int v29; // eax
  unsigned int v30; // esi
  const wchar_t *v31; // rdx
  const wchar_t *v32; // rcx
  bool v33; // si
  int v34; // eax
  unsigned int v35; // esi
  const wchar_t *v36; // rcx
  int v37; // eax
  unsigned int v38; // esi
  char v39; // al
  __int64 v41; // [rsp+30h] [rbp-A8h]
  __int64 v42; // [rsp+30h] [rbp-A8h]
  int v43; // [rsp+38h] [rbp-A0h]
  __int64 v44; // [rsp+40h] [rbp-98h] BYREF
  HMODULE hLibModule; // [rsp+48h] [rbp-90h]
  __int64 v46; // [rsp+50h] [rbp-88h]
  wchar_t *String1[2]; // [rsp+58h] [rbp-80h] BYREF
  __int64 v48; // [rsp+68h] [rbp-70h]
  unsigned __int64 v49; // [rsp+70h] [rbp-68h]
  wchar_t *String2[3]; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int64 v51; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v46 = -2LL;
  try
  {
    if ( (dword_180144C20 & 1) != 0 )
    {
      LastErrorPreRelease = dword_180144C24;
    }
    else
    {
      dword_180144C20 |= 1u;
      Microsoft::Diagnostics::Utils::LoadSystemLibrary(&v44);
      if ( hLibModule )
      {
        if ( !FreeLibrary(hLibModule) )
        {
          LastError = GetLastError();
          v8 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v8 = (unsigned int)LastError;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v8);
          __debugbreak();
        }
        LastErrorPreRelease = 0;
      }
      else
      {
        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x1D6,
                                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                                v5);
      }
      dword_180144C24 = LastErrorPreRelease;
    }
    if ( LastErrorPreRelease >= 0 )
    {
      v11 = 0;
      v43 = 0;
      v12 = 0;
      LODWORD(v44) = 0;
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        v14 = Element;
        if ( Element )
          break;
        v51 = 7LL;
        String2[2] = 0LL;
        LOWORD(String2[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
        v16 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x66,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)CurrentElementName);
          if ( v51 >= 8 )
            operator delete(String2[0]);
          return v16;
        }
        v49 = 7LL;
        v48 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"processname", 0xBuLL);
        v17 = (const wchar_t *)String2;
        if ( v51 >= 8 )
          v17 = String2[0];
        v18 = (const wchar_t *)String1;
        if ( v49 >= 8 )
          v18 = String1[0];
        v19 = _wcsicmp(v18, v17) == 0;
        if ( v49 >= 8 )
          operator delete(String1[0]);
        if ( v19 )
        {
          InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 136);
          v21 = InnerText;
          if ( InnerText < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x6A,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)InnerText);
            if ( v51 >= 8 )
              operator delete(String2[0]);
            return v21;
          }
          Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 17);
          v22 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x6D,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v22);
            if ( v51 >= 8 )
              operator delete(String2[0]);
            return v23;
          }
          v11 = ++v43;
        }
        else
        {
          v49 = 7LL;
          v48 = 0LL;
          LOWORD(String1[0]) = 0;
          std::wstring::assign((void **)String1, (char *)L"processid", 9uLL);
          v24 = (const wchar_t *)String2;
          if ( v51 >= 8 )
            v24 = String2[0];
          v25 = (const wchar_t *)String1;
          if ( v49 >= 8 )
            v25 = String1[0];
          v26 = _wcsicmp(v25, v24) == 0;
          if ( v49 >= 8 )
            operator delete(String1[0]);
          if ( v26 )
          {
            v27 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 168);
            v28 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x73,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                (const char *)(unsigned int)v27);
              if ( v51 >= 8 )
                operator delete(String2[0]);
              return v28;
            }
            Microsoft::Diagnostics::Utils::TrimString((_QWORD *)this + 21);
            v29 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v30 = v29;
            if ( v29 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x76,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                (const char *)(unsigned int)v29);
              if ( v51 >= 8 )
                operator delete(String2[0]);
              return v30;
            }
            LODWORD(v44) = v44 + 1;
            v11 = v43;
          }
          else
          {
            v49 = 7LL;
            v48 = 0LL;
            LOWORD(String1[0]) = 0;
            std::wstring::assign((void **)String1, (char *)L"type", 4uLL);
            v31 = (const wchar_t *)String2;
            if ( v51 >= 8 )
              v31 = String2[0];
            v32 = (const wchar_t *)String1;
            if ( v49 >= 8 )
              v32 = String1[0];
            v33 = _wcsicmp(v32, v31) == 0;
            if ( v49 >= 8 )
              operator delete(String1[0]);
            if ( !v33 )
            {
              if ( a3 )
              {
                v41 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v44);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v41, 4000LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x8D,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                (const char *)0x8007064ALL);
              if ( v51 >= 8 )
                operator delete(String2[0]);
              return 2147944010LL;
            }
            v49 = 7LL;
            v48 = 0LL;
            LOWORD(String1[0]) = 0;
            v34 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
            v35 = v34;
            if ( v34 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x7D,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                (const char *)(unsigned int)v34);
              if ( v49 >= 8 )
                operator delete(String1[0]);
              v49 = 7LL;
              v48 = 0LL;
              LOWORD(String1[0]) = 0;
              if ( v51 >= 8 )
                operator delete(String2[0]);
              return v35;
            }
            v36 = (const wchar_t *)String1;
            if ( v49 >= 8 )
              v36 = String1[0];
            *((_DWORD *)this + 50) = _wcstoi64(v36, 0LL, 0);
            v37 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v38 = v37;
            if ( v37 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x81,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                (const char *)(unsigned int)v37);
              if ( v49 >= 8 )
                operator delete(String1[0]);
              v49 = 7LL;
              v48 = 0LL;
              LOWORD(String1[0]) = 0;
              if ( v51 >= 8 )
                operator delete(String2[0]);
              return v38;
            }
            ++v12;
            if ( v49 >= 8 )
              operator delete(String1[0]);
          }
        }
        if ( v51 >= 8 )
          operator delete(String2[0]);
      }
      v9 = 0x80000000LL;
      if ( (int)(Element + 0x80000000) < 0 || (v39 = 0, v14 == -2147024270) )
        v39 = 1;
      if ( v39 )
      {
        if ( v12 == 1 && v11 + (_DWORD)v44 == 1 )
        {
          result = 0LL;
        }
        else
        {
          if ( a3 )
          {
            v42 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v44);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v42, 4018LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x9A,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
            (const char *)0x8007064ALL);
          result = 2147944010LL;
        }
      }
      else
      {
        if ( v14 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x91,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v14);
        result = (unsigned int)v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5E,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)LastErrorPreRelease);
      result = (unsigned int)LastErrorPreRelease;
    }
  }
  catch ( ... )
  {
    LODWORD(v44) = wil::ResultFromCaughtException((wil *)v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      (const char *)(unsigned int)v44);
    return (unsigned int)v44;
  }
  return result;
}
