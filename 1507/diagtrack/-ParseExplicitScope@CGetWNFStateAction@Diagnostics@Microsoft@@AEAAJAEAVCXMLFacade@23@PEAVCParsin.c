/*
 * XREFs of ?ParseExplicitScope@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A48F8
 * Callers:
 *     ?Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A3870 (-Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D5CEC (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1800D70CC (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CGetWNFStateAction::ParseExplicitScope(
        Microsoft::Diagnostics::CGetWNFStateAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  wil *v6; // rcx
  __int64 result; // rax
  bool v8; // di
  int InnerText; // eax
  unsigned int v10; // edi
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rcx
  bool v13; // di
  void **v14; // rcx
  const wchar_t *v15; // rdx
  const wchar_t *v16; // rcx
  bool v17; // di
  int v18; // eax
  unsigned int v19; // ebx
  int v20[2]; // [rsp+20h] [rbp-C8h]
  int v21[2]; // [rsp+20h] [rbp-C8h]
  unsigned int v22; // [rsp+20h] [rbp-C8h]
  int v23; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+30h] [rbp-B8h]
  void *v25[2]; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-A0h]
  unsigned __int64 v27; // [rsp+50h] [rbp-98h]
  wchar_t *String1[2]; // [rsp+58h] [rbp-90h] BYREF
  __int64 v29; // [rsp+68h] [rbp-80h]
  unsigned __int64 v30; // [rsp+70h] [rbp-78h]
  wchar_t *String2[3]; // [rsp+78h] [rbp-70h] BYREF
  unsigned __int64 v32; // [rsp+90h] [rbp-58h]
  void *v33[3]; // [rsp+98h] [rbp-50h] BYREF
  unsigned __int64 v34; // [rsp+B0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v24 = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
      return 0LL;
    v32 = 7LL;
    String2[2] = 0LL;
    LOWORD(String2[0]) = 0;
    v34 = 7LL;
    v33[2] = 0LL;
    LOWORD(v33[0]) = 0;
    std::wstring::assign(v33, (char *)L"type", 4uLL);
    v30 = 7LL;
    v29 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, (char *)&psz, 0LL);
    v8 = (unsigned int)Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElement(a2, String1, v33, String2) == 1;
    if ( v30 >= 8 )
      operator delete(String1[0]);
    v30 = 7LL;
    v29 = 0LL;
    LOWORD(String1[0]) = 0;
    if ( v34 >= 8 )
      operator delete(v33[0]);
    if ( v8 )
    {
      if ( a3 )
      {
        *(_QWORD *)v20 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v23);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, *(_QWORD *)v20, 4022LL);
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x222,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
        (const char *)0x8007064ALL);
      if ( v32 >= 8 )
        operator delete(String2[0]);
      return 2147944010LL;
    }
    v27 = 7LL;
    v26 = 0LL;
    LOWORD(v25[0]) = 0;
    InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, v25);
    v10 = InnerText;
    if ( InnerText < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x226,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
        (const char *)(unsigned int)InnerText);
      if ( v27 >= 8 )
        operator delete(v25[0]);
      v27 = 7LL;
      v26 = 0LL;
      LOWORD(v25[0]) = 0;
      if ( v32 >= 8 )
        operator delete(String2[0]);
      return v10;
    }
    v30 = 7LL;
    v29 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, (char *)L"session", -(__int64)(aSession[0] != 0) & 7);
    v11 = (const wchar_t *)String2;
    if ( v32 >= 8 )
      v11 = String2[0];
    v12 = (const wchar_t *)String1;
    if ( v30 >= 8 )
      v12 = String1[0];
    v13 = _wcsicmp(v12, v11) == 0;
    if ( v30 >= 8 )
      operator delete(String1[0]);
    if ( v13 )
    {
      *((_DWORD *)this + 54) = 1;
      v14 = (void **)((char *)this + 184);
      if ( (void **)((char *)this + 184) == v25 )
        goto LABEL_38;
LABEL_37:
      std::wstring::assign(v14, v25, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
LABEL_38:
      v18 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v19 = v18;
      if ( v18 >= 0 )
      {
        if ( v27 >= 8 )
          operator delete(v25[0]);
        v27 = 7LL;
        v26 = 0LL;
        LOWORD(v25[0]) = 0;
        if ( v32 >= 8 )
          operator delete(String2[0]);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x239,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v18);
        if ( v27 >= 8 )
          operator delete(v25[0]);
        v27 = 7LL;
        v26 = 0LL;
        LOWORD(v25[0]) = 0;
        if ( v32 >= 8 )
          operator delete(String2[0]);
        return v19;
      }
    }
    v30 = 7LL;
    v29 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, (char *)L"user", 4uLL);
    v15 = (const wchar_t *)String2;
    if ( v32 >= 8 )
      v15 = String2[0];
    v16 = (const wchar_t *)String1;
    if ( v30 >= 8 )
      v16 = String1[0];
    v17 = _wcsicmp(v16, v15) == 0;
    if ( v30 >= 8 )
      operator delete(String1[0]);
    if ( v17 )
    {
      *((_DWORD *)this + 54) = 2;
      v14 = (void **)((char *)this + 184);
      if ( (void **)((char *)this + 184) == v25 )
        goto LABEL_38;
      goto LABEL_37;
    }
    if ( a3 )
    {
      *(_QWORD *)v21 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v23);
      Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, *(_QWORD *)v21, 4023LL);
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x237,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
      (const char *)0x8007064ALL);
    if ( v27 >= 8 )
      operator delete(v25[0]);
    v27 = 7LL;
    v26 = 0LL;
    LOWORD(v25[0]) = 0;
    if ( v32 >= 8 )
      operator delete(String2[0]);
    result = 2147944010LL;
  }
  catch ( ... )
  {
    v22 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23D,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
      (const char *)v22);
    return v22;
  }
  return result;
}
