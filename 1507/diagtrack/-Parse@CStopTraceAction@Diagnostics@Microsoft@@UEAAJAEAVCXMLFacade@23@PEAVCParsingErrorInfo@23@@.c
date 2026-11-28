/*
 * XREFs of ?Parse@CStopTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A7150
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007F250 (-AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV-$basic_string@GU-$char_.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CStopTraceAction::Parse(
        Microsoft::Diagnostics::CStopTraceAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r12d
  int v7; // r15d
  unsigned int i; // eax
  unsigned int v9; // ebx
  int CurrentElementName; // eax
  unsigned __int32 v11; // edi
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rcx
  bool v14; // bl
  int InnerText; // eax
  wchar_t **v16; // r8
  unsigned __int64 v17; // rdx
  unsigned __int64 j; // rcx
  __int64 v19; // rdx
  const wchar_t *v20; // rdx
  const wchar_t *v21; // rcx
  bool v22; // bl
  int v23; // eax
  wchar_t **v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v31; // [rsp+38h] [rbp-39h]
  __int64 v32; // [rsp+38h] [rbp-39h]
  __int64 v33; // [rsp+38h] [rbp-39h]
  int v34; // [rsp+40h] [rbp-31h] BYREF
  __int64 v35; // [rsp+48h] [rbp-29h]
  wchar_t *String1[2]; // [rsp+50h] [rbp-21h] BYREF
  __int64 v37; // [rsp+60h] [rbp-11h]
  unsigned __int64 v38; // [rsp+68h] [rbp-9h]
  wchar_t *String2[3]; // [rsp+70h] [rbp-1h] BYREF
  unsigned __int64 v40; // [rsp+88h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v35 = -2LL;
  v6 = 0;
  v7 = 0;
  for ( i = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        ;
        i = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2) )
  {
    v9 = i;
    if ( i )
      break;
    v40 = 7LL;
    String2[2] = 0LL;
    LOWORD(String2[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
    v11 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      v28 = (unsigned int)CurrentElementName;
      v29 = 84LL;
      goto LABEL_54;
    }
    v38 = 7LL;
    v37 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, (char *)L"traceprofile", 0xCuLL);
    v12 = (const wchar_t *)String2;
    if ( v40 >= 8 )
      v12 = String2[0];
    v13 = (const wchar_t *)String1;
    if ( v38 >= 8 )
      v13 = String1[0];
    v14 = _wcsicmp(v13, v12) == 0;
    if ( v38 >= 8 )
      operator delete(String1[0]);
    v38 = 7LL;
    v37 = 0LL;
    LOWORD(String1[0]) = 0;
    if ( v14 )
    {
      InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
      v11 = InnerText;
      if ( InnerText < 0 )
      {
        v25 = 89LL;
        goto LABEL_40;
      }
      v16 = String1;
      if ( v38 >= 8 )
        v16 = (wchar_t **)String1[0];
      v17 = 0xCBF29CE484222325uLL;
      for ( j = 0LL; j < 2 * v37; ++j )
        v17 = 0x100000001B3LL * (*((unsigned __int8 *)v16 + j) ^ v17);
      v19 = HIDWORD(v17) ^ v17;
      *((_QWORD *)this + 19) = v19;
      InnerText = Microsoft::Diagnostics::CTraceManager::AddTraceProfileToStore(
                    lpCriticalSection,
                    v19,
                    (void **)String1);
      v11 = InnerText;
      if ( InnerText < 0 )
      {
        v25 = 94LL;
        goto LABEL_40;
      }
      InnerText = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v11 = InnerText;
      if ( InnerText < 0 )
      {
        v25 = 96LL;
LABEL_40:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v25,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\stoptraceaction.cpp",
          (const char *)(unsigned int)InnerText);
        goto LABEL_48;
      }
      ++v7;
    }
    else
    {
      std::wstring::assign((void **)String1, (char *)L"traceprofilescenarioid", 0x16uLL);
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
          v32 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v34);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v32, 4000LL);
        }
        v11 = -2147023286;
        v28 = 2147944010LL;
        v29 = 127LL;
LABEL_54:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v29,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\stoptraceaction.cpp",
          (const char *)v28);
LABEL_55:
        if ( v40 >= 8 )
          operator delete(String2[0]);
        return v11;
      }
      v38 = 7LL;
      v37 = 0LL;
      LOWORD(String1[0]) = 0;
      v23 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
      v11 = v23;
      if ( v23 < 0 )
      {
        v26 = 103LL;
LABEL_46:
        v27 = (unsigned int)v23;
LABEL_47:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v26,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\stoptraceaction.cpp",
          (const char *)v27);
LABEL_48:
        if ( v38 >= 8 )
          operator delete(String1[0]);
        goto LABEL_55;
      }
      v24 = String1;
      if ( v38 >= 8 )
        v24 = (wchar_t **)String1[0];
      v11 = CLSIDFromString((LPCOLESTR)v24, (LPCLSID)((char *)this + 136));
      if ( (v11 & 0x80000000) != 0 )
      {
        if ( a3 )
        {
          v31 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v34);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v31, 4081LL);
        }
        v27 = v11;
        v26 = 112LL;
        goto LABEL_47;
      }
      v23 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v11 = v23;
      if ( v23 < 0 )
      {
        v26 = 115LL;
        goto LABEL_46;
      }
      ++v6;
    }
    if ( v38 >= 8 )
      operator delete(String1[0]);
    if ( v40 >= 8 )
      operator delete(String2[0]);
  }
  if ( (int)(i + 0x80000000) >= 0 && i != -2147024270 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x83,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\stoptraceaction.cpp",
      (const char *)i);
    return v9;
  }
  if ( v6 == 1 && v7 == 1 )
    return 0LL;
  if ( a3 )
  {
    v33 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v34);
    Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v33, 4082LL);
  }
  v11 = -2147023286;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x8C,
    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\stoptraceaction.cpp",
    (const char *)0x8007064ALL);
  return v11;
}
