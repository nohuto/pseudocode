/*
 * XREFs of ?ParseStateNames@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAK@Z @ 0x1800A4560
 * Callers:
 *     ?Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A3870 (-Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetWNFStateAction::ParseStateNames(
        Microsoft::Diagnostics::CGetWNFStateAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3,
        unsigned int *a4)
{
  int Element; // eax
  unsigned int v9; // ebx
  int CurrentElementName; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 result; // rax
  const wchar_t *v14; // rdx
  const wchar_t *v15; // rcx
  bool v16; // bl
  int InnerText; // eax
  unsigned int v18; // ebx
  const wchar_t *v19; // rcx
  int v20; // eax
  unsigned int v21; // ebx
  char v22; // si
  __int64 v23; // [rsp+30h] [rbp-98h]
  unsigned int v24; // [rsp+30h] [rbp-98h]
  int v25; // [rsp+38h] [rbp-90h] BYREF
  __int64 v26; // [rsp+40h] [rbp-88h]
  wchar_t *String1[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v28; // [rsp+58h] [rbp-70h]
  unsigned __int64 v29; // [rsp+60h] [rbp-68h]
  wchar_t *String2[3]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v31; // [rsp+80h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v26 = -2LL;
  try
  {
    v22 = 1;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v9 = Element;
      if ( Element )
        break;
      v31 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      v11 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1D1,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        if ( v31 >= 8 )
          operator delete(String2[0]);
        return v11;
      }
      v29 = 7LL;
      v28 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"statename", 9uLL);
      v14 = (const wchar_t *)String2;
      if ( v31 >= 8 )
        v14 = String2[0];
      v15 = (const wchar_t *)String1;
      if ( v29 >= 8 )
        v15 = String1[0];
      v16 = _wcsicmp(v15, v14) == 0;
      if ( v29 >= 8 )
        operator delete(String1[0]);
      if ( !v16 )
      {
        if ( a3 )
        {
          v23 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v25);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v23, 4000LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1ED,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)0x8007064ALL);
        if ( v31 >= 8 )
          operator delete(String2[0]);
        return 2147944010LL;
      }
      v29 = 7LL;
      v28 = 0LL;
      LOWORD(String1[0]) = 0;
      InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
      v18 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1DA,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)InnerText);
        if ( v29 >= 8 )
          operator delete(String1[0]);
        v29 = 7LL;
        v28 = 0LL;
        LOWORD(String1[0]) = 0;
        if ( v31 >= 8 )
          operator delete(String2[0]);
        return v18;
      }
      if ( *a4 < 2 )
      {
        v19 = (const wchar_t *)String1;
        if ( v29 >= 8 )
          v19 = String1[0];
        *((_DWORD *)this + *a4 + 42) = _wcstoui64(v19, 0LL, 0);
      }
      v20 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1E1,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v20);
        if ( v29 >= 8 )
          operator delete(String1[0]);
        v29 = 7LL;
        v28 = 0LL;
        LOWORD(String1[0]) = 0;
        if ( v31 >= 8 )
          operator delete(String2[0]);
        return v21;
      }
      ++*a4;
      if ( v29 >= 8 )
        operator delete(String1[0]);
      if ( v31 >= 8 )
        operator delete(String2[0]);
    }
    v12 = 0x80000000LL;
    if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
      v22 = 0;
    if ( v22 )
    {
      result = 0LL;
    }
    else
    {
      if ( Element < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1F1,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)Element);
      result = v9;
    }
  }
  catch ( ... )
  {
    v24 = wil::ResultFromCaughtException((wil *)v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F5,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
      (const char *)v24);
    return v24;
  }
  return result;
}
