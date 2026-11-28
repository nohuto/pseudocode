/*
 * XREFs of ?ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A40AC
 * Callers:
 *     ?Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A3870 (-Parse@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x18000D2F0 (-ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?push_back@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAXAEBW4_TDH_IN_TYPE@@@Z @ 0x1800A502C (-push_back@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAXAEBW4_TDH_IN_T.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetWNFStateAction::ParseWnfStructure(
        Microsoft::Diagnostics::CGetWNFStateAction *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int Element; // eax
  unsigned int v7; // ebx
  int CurrentElementName; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 result; // rax
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rcx
  bool v14; // bl
  int InnerText; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // ecx
  char v22; // si
  __int64 v23; // [rsp+30h] [rbp-88h] BYREF
  int v24; // [rsp+38h] [rbp-80h] BYREF
  __int64 v25; // [rsp+40h] [rbp-78h]
  wchar_t *String1[2]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v27; // [rsp+58h] [rbp-60h]
  unsigned __int64 v28; // [rsp+60h] [rbp-58h]
  wchar_t *String2[3]; // [rsp+68h] [rbp-50h] BYREF
  unsigned __int64 v30; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v25 = -2LL;
  try
  {
    v22 = 1;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v7 = Element;
      if ( Element )
        break;
      v30 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      v9 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x18C,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        if ( v30 >= 8 )
          operator delete(String2[0]);
        return v9;
      }
      v28 = 7LL;
      v27 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"type", 4uLL);
      v12 = (const wchar_t *)String2;
      if ( v30 >= 8 )
        v12 = String2[0];
      v13 = (const wchar_t *)String1;
      if ( v28 >= 8 )
        v13 = String1[0];
      v14 = _wcsicmp(v13, v12) == 0;
      if ( v28 >= 8 )
        operator delete(String1[0]);
      if ( !v14 )
      {
        if ( a3 )
        {
          v23 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v24);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v23, 4000LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1AF,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)0x8007064ALL);
        if ( v30 >= 8 )
          operator delete(String2[0]);
        return 2147944010LL;
      }
      v28 = 7LL;
      v27 = 0LL;
      LOWORD(String1[0]) = 0;
      InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
      v16 = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x191,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)InnerText);
        if ( v28 >= 8 )
          operator delete(String1[0]);
        v28 = 7LL;
        v27 = 0LL;
        LOWORD(String1[0]) = 0;
        if ( v30 >= 8 )
          operator delete(String2[0]);
        return v16;
      }
      LODWORD(v23) = 0;
      v17 = Microsoft::Diagnostics::Utils::ConvertStringToTdhType((wchar_t *)String1, &v23);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x194,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v17);
        if ( v28 >= 8 )
          operator delete(String1[0]);
        v28 = 7LL;
        v27 = 0LL;
        LOWORD(String1[0]) = 0;
        if ( v30 >= 8 )
          operator delete(String2[0]);
        return v18;
      }
      v19 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x196,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)v19);
        if ( v28 >= 8 )
          operator delete(String1[0]);
        v28 = 7LL;
        v27 = 0LL;
        LOWORD(String1[0]) = 0;
        if ( v30 >= 8 )
          operator delete(String2[0]);
        return v20;
      }
      if ( (unsigned int)v23 <= 0x13 && (v21 = 540678, _bittest(&v21, v23)) || (unsigned int)(v23 - 300) <= 1 )
      {
        if ( a3 )
        {
          v23 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v24);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 700LL, v23, 4021LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1A1,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)0x8007064ALL);
        if ( v28 >= 8 )
          operator delete(String1[0]);
        v28 = 7LL;
        v27 = 0LL;
        LOWORD(String1[0]) = 0;
        if ( v30 >= 8 )
          operator delete(String2[0]);
        return 2147944010LL;
      }
      std::vector<enum _TDH_IN_TYPE>::push_back((char *)this + 144, &v23);
      if ( v28 >= 8 )
        operator delete(String1[0]);
      if ( v30 >= 8 )
        operator delete(String2[0]);
    }
    v10 = 0x80000000LL;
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
          (void *)0x1B3,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
          (const char *)(unsigned int)Element);
      result = v7;
    }
  }
  catch ( ... )
  {
    LODWORD(v23) = wil::ResultFromCaughtException((wil *)v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B7,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getwnfstateaction.cpp",
      (const char *)(unsigned int)v23);
    return (unsigned int)v23;
  }
  return result;
}
