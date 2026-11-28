/*
 * XREFs of ?ParseTriggers@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180053FD8
 * Callers:
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@H@Z @ 0x180052070 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180027C24 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?push_back@?$vector@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@Z @ 0x180057750 (-push_back@-$vector@V-$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ?CreateTrigger@CTriggerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005E8C4 (-CreateTrigger@CTriggerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D5CEC (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1800D70CC (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::ParseTriggers(
        Microsoft::Diagnostics::CScenarioDef *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4)
{
  __int64 v7; // rcx
  __int64 result; // rax
  int v9; // r12d
  char v10; // r15
  int Element; // eax
  int v12; // ebx
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rcx
  bool v15; // bl
  bool v16; // bl
  unsigned int v17; // ebx
  const struct _TlgProvider_t *v18; // rcx
  const GUID *v19; // r8
  const GUID *v20; // r9
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  __int64 v27; // [rsp+30h] [rbp-E8h]
  __int64 v28; // [rsp+30h] [rbp-E8h]
  __int64 v29; // [rsp+30h] [rbp-E8h]
  __int64 v30; // [rsp+30h] [rbp-E8h]
  unsigned int v31; // [rsp+30h] [rbp-E8h]
  int v32; // [rsp+38h] [rbp-E0h] BYREF
  _QWORD v33[3]; // [rsp+40h] [rbp-D8h] BYREF
  void *v34[2]; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-B0h]
  unsigned __int64 v36; // [rsp+70h] [rbp-A8h]
  wchar_t *String2[3]; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int64 v38; // [rsp+90h] [rbp-88h]
  wchar_t *String1[2]; // [rsp+98h] [rbp-80h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v41; // [rsp+B0h] [rbp-68h]
  void *pData[3]; // [rsp+B8h] [rbp-60h] BYREF
  unsigned __int64 v43; // [rsp+D0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v33[2] = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      result = 0LL;
    }
    else
    {
      v9 = 0;
      v10 = 1;
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        v12 = Element;
        if ( Element )
        {
          v7 = 0x80000000LL;
          if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
            v10 = 0;
          goto LABEL_68;
        }
        v38 = 7LL;
        String2[2] = 0LL;
        LOWORD(String2[0]) = 0;
        Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
        v41 = 7LL;
        v40 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"trigger", 7uLL);
        v13 = (const wchar_t *)String2;
        if ( v38 >= 8 )
          v13 = String2[0];
        v14 = (const wchar_t *)String1;
        if ( v41 >= 8 )
          v14 = String1[0];
        v15 = _wcsicmp(v14, v13) == 0;
        if ( v41 >= 8 )
          operator delete(String1[0]);
        if ( !v15 )
          break;
        v36 = 7LL;
        v35 = 0LL;
        LOWORD(v34[0]) = 0;
        v43 = 7LL;
        pData[2] = 0LL;
        LOWORD(pData[0]) = 0;
        std::wstring::assign(pData, (char *)L"triggername", 0xBuLL);
        v41 = 7LL;
        v40 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)&psz, 0LL);
        v16 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(a2, String1, pData, v34) == 1;
        if ( v41 >= 8 )
          operator delete(String1[0]);
        v41 = 7LL;
        v40 = 0LL;
        LOWORD(String1[0]) = 0;
        if ( v43 >= 8 )
          operator delete(pData[0]);
        if ( v16 )
        {
          if ( a4 )
          {
            v27 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v32);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a4, 1000LL, v27, 4097LL);
          }
          v17 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  735LL,
                  (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
                  (const char *)0x64A);
          if ( v36 >= 8 )
            operator delete(v34[0]);
          v36 = 7LL;
          v35 = 0LL;
          LOWORD(v34[0]) = 0;
          if ( v38 >= 8 )
            operator delete(String2[0]);
          return v17;
        }
        v12 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        if ( v12 == -2147024270 )
        {
          if ( v36 >= 8 )
            operator delete(v34[0]);
          v36 = 7LL;
          v35 = 0LL;
          LOWORD(v34[0]) = 0;
          if ( v38 >= 8 )
            operator delete(String2[0]);
LABEL_68:
          if ( v10 )
          {
            if ( v9 )
            {
              return 0LL;
            }
            else
            {
              if ( a4 )
              {
                v30 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v32);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a4, 1000LL, v30, 4046LL);
              }
              return wil::details::in1diag3::Return_Win32(
                       retaddr,
                       797LL,
                       (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
                       (const char *)0x64A);
            }
          }
          else
          {
            if ( v12 < 0 )
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x314,
                (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
                (const char *)(unsigned int)v12);
            return (unsigned int)v12;
          }
        }
        Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
        Microsoft::Diagnostics::CTriggerFactory::CreateTrigger(v33, String2);
        if ( !v33[0] )
        {
          if ( a4 )
          {
            v28 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v32);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a4, 1000LL, v28, 4045LL);
          }
          if ( (unsigned int)dword_180143610 > 2
            && (qword_180143620 & 0x100000) != 0
            && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
          {
            TlgWrite(v18, &unk_18011186F, v19, v20, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          v21 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  757LL,
                  (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
                  (const char *)0x64A);
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v33);
          if ( v36 >= 8 )
            operator delete(v34[0]);
          v36 = 7LL;
          v35 = 0LL;
          LOWORD(v34[0]) = 0;
          if ( v38 >= 8 )
            operator delete(String2[0]);
          return v21;
        }
        v41 = 7LL;
        v40 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, v34, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        std::wstring::operator=((void **)(v33[0] + 160LL), (void **)String1);
        if ( v41 >= 8 )
          operator delete(String1[0]);
        v22 = (*(__int64 (__fastcall **)(_QWORD, struct Microsoft::Diagnostics::CXMLFacade *, struct Microsoft::Diagnostics::CParsingErrorInfo *))(*(_QWORD *)v33[0] + 16LL))(
                v33[0],
                a2,
                a4);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x2F9,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
            (const char *)(unsigned int)v22);
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v33);
          if ( v36 >= 8 )
            operator delete(v34[0]);
          v36 = 7LL;
          v35 = 0LL;
          LOWORD(v34[0]) = 0;
          if ( v38 >= 8 )
            operator delete(String2[0]);
          return v23;
        }
        std::vector<std::shared_ptr<Microsoft::Diagnostics::CProperty>>::push_back(a3, v33);
        v24 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x302,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
            (const char *)(unsigned int)v24);
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v33);
          if ( v36 >= 8 )
            operator delete(v34[0]);
          v36 = 7LL;
          v35 = 0LL;
          LOWORD(v34[0]) = 0;
          if ( v38 >= 8 )
            operator delete(String2[0]);
          return v25;
        }
        ++v9;
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v33);
        if ( v36 >= 8 )
          operator delete(v34[0]);
        if ( v38 >= 8 )
          operator delete(String2[0]);
      }
      if ( a4 )
      {
        v29 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v32);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a4, 1000LL, v29, 4000LL);
      }
      v26 = wil::details::in1diag3::Return_Win32(
              retaddr,
              781LL,
              (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
              (const char *)0x64A);
      if ( v38 >= 8 )
        operator delete(String2[0]);
      result = v26;
    }
  }
  catch ( ... )
  {
    v31 = wil::ResultFromCaughtException((wil *)v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x322,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
      (const char *)v31);
    return v31;
  }
  return result;
}
