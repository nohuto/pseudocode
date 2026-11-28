/*
 * XREFs of ?Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B32A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?ConvertStringToMathOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterMathOperator@23@@Z @ 0x18000BB68 (-ConvertStringToMathOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterComparisonOperator@23@@Z @ 0x18000BC18 (-ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ParseTriggerPropertyName@Utils@Diagnostics@Microsoft@@SA?AW4DataModelType@@AEAV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x1800159A0 (-ParseTriggerPropertyName@Utils@Diagnostics@Microsoft@@SA-AW4DataModelType@@AEAV-$vector@UProper.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?ParsePropertySelector@CDualPropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@K@Z @ 0x1800B4338 (-ParsePropertySelector@CDualPropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCPa.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CDualPropertyFilter::Parse(
        Microsoft::Diagnostics::CDualPropertyFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  unsigned int v6; // r12d
  int v7; // r13d
  int Element; // eax
  int v9; // ebx
  const wchar_t *v10; // rdx
  const wchar_t *v11; // rcx
  bool v12; // bl
  int v13; // eax
  const wchar_t *v14; // rdx
  const wchar_t *v15; // rcx
  bool v16; // bl
  int v17; // eax
  unsigned int v18; // ebx
  const wchar_t *v20; // rbx
  const wchar_t *v21; // rcx
  const wchar_t *v22; // rbx
  const wchar_t *v23; // rcx
  int v24; // eax
  int v25; // ecx
  int v26; // eax
  unsigned int v27; // ebx
  const wchar_t *v28; // rdx
  const wchar_t *v29; // rcx
  bool v30; // bl
  int v31; // ebx
  const wchar_t *v32; // rdx
  const wchar_t *v33; // rcx
  bool v34; // bl
  int v35; // eax
  unsigned int v36; // ebx
  void **v37; // rcx
  int v38; // eax
  unsigned int v39; // ebx
  const wchar_t *v40; // rdx
  const wchar_t *v41; // rcx
  bool v42; // bl
  int v43; // eax
  unsigned int v44; // ebx
  const wchar_t *v45; // rcx
  int v46; // eax
  const wchar_t *v47; // rcx
  int v48; // eax
  unsigned int v49; // ebx
  const wchar_t *v50; // rdx
  const wchar_t *v51; // rcx
  bool v52; // bl
  int v53; // eax
  unsigned int v54; // ebx
  int v55; // eax
  unsigned int v56; // ebx
  char v57; // al
  _DWORD *v58; // rax
  const wchar_t *v59; // rdx
  const wchar_t *v60; // rcx
  bool v61; // bl
  int InnerText; // eax
  unsigned int v63; // ebx
  const wchar_t *v64; // rcx
  int v65; // eax
  unsigned int v66; // ebx
  char v67; // al
  _DWORD *CurrentFilePosition; // rax
  _DWORD *v69; // rax
  int v70; // [rsp+30h] [rbp-A8h]
  __int64 v71; // [rsp+30h] [rbp-A8h]
  __int64 v72; // [rsp+30h] [rbp-A8h]
  __int64 v73; // [rsp+30h] [rbp-A8h]
  __int64 v74; // [rsp+30h] [rbp-A8h]
  char v75; // [rsp+38h] [rbp-A0h]
  int v76; // [rsp+3Ch] [rbp-9Ch]
  int v77; // [rsp+40h] [rbp-98h] BYREF
  int v78; // [rsp+48h] [rbp-90h]
  __int64 v79; // [rsp+50h] [rbp-88h]
  wchar_t *String1[2]; // [rsp+58h] [rbp-80h] BYREF
  __int64 v81; // [rsp+68h] [rbp-70h]
  unsigned __int64 v82; // [rsp+70h] [rbp-68h]
  wchar_t *String2[2]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v84; // [rsp+88h] [rbp-50h]
  unsigned __int64 v85; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v79 = -2LL;
  v85 = 7LL;
  v84 = 0LL;
  LOWORD(String2[0]) = 0;
  v6 = 0;
  v77 = 0;
  v70 = 0;
  v7 = 0;
  v76 = 0;
  v75 = 0;
  LOBYTE(v78) = 0;
  while ( 1 )
  {
LABEL_2:
    Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
    v9 = Element;
    if ( Element )
    {
      if ( (int)(Element + 0x80000000) < 0 || (v67 = 0, v9 == -2147024270) )
        v67 = 1;
      if ( v67 )
      {
        if ( v77 == 2 && v70 == 1 )
        {
          if ( (v7 & 0xFFFFFFFD) != 0 || (v76 & 0xFFFFFFFD) != 0 )
          {
            if ( a3 )
            {
              CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v77);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)CurrentFilePosition, 4008LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x24A,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
              (const char *)0x8007064ALL);
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return 2147944010LL;
          }
          else
          {
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return 0LL;
          }
        }
        else
        {
          if ( a3 )
          {
            v69 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v77);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v69, 4007LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x240,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return 2147944010LL;
        }
      }
      else
      {
        if ( v9 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x237,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v9);
LABEL_157:
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return (unsigned int)v9;
      }
    }
    Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
    v82 = 7LL;
    v81 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, (char *)L"triggercriterion", 0x10uLL);
    v10 = (const wchar_t *)String2;
    if ( v85 >= 8 )
      v10 = String2[0];
    v11 = (const wchar_t *)String1;
    if ( v82 >= 8 )
      v11 = String1[0];
    v12 = _wcsicmp(v11, v10) == 0;
    if ( v82 >= 8 )
      operator delete(String1[0]);
    if ( v12 )
      break;
    v82 = 7LL;
    v81 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, (char *)L"operation", 9uLL);
    v59 = (const wchar_t *)String2;
    if ( v85 >= 8 )
      v59 = String2[0];
    v60 = (const wchar_t *)String1;
    if ( v82 >= 8 )
      v60 = String1[0];
    v61 = _wcsicmp(v60, v59) == 0;
    std::wstring::_Tidy((void **)String1, 1, 0LL);
    if ( !v61 )
    {
      if ( a3 )
      {
        v74 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v77);
        Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v74, 4000LL);
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x232,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy((void **)String2, 1, 0LL);
      return 2147944010LL;
    }
    v82 = 7LL;
    v81 = 0LL;
    LOWORD(String1[0]) = 0;
    InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
    v63 = InnerText;
    if ( InnerText < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x21A,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
        (const char *)(unsigned int)InnerText);
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      std::wstring::_Tidy((void **)String2, 1, 0LL);
      return v63;
    }
    v64 = (const wchar_t *)String1;
    if ( v82 >= 8 )
      v64 = String1[0];
    if ( _wcsicmp(v64, L"equal") )
    {
      if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToOperation((wchar_t *)String1, (_DWORD *)this + 48) < 0 )
      {
        if ( a3 )
        {
          v73 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v77);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v73, 4006LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x224,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        std::wstring::_Tidy((void **)String2, 1, 0LL);
        return 2147944010LL;
      }
    }
    else
    {
      *((_DWORD *)this + 48) = 1;
    }
    v65 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
    v66 = v65;
    if ( v65 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x226,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
        (const char *)(unsigned int)v65);
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      std::wstring::_Tidy((void **)String2, 1, 0LL);
      return v66;
    }
    ++v70;
    std::wstring::_Tidy((void **)String1, 1, 0LL);
  }
  while ( 1 )
  {
    v13 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
    v9 = v13;
    if ( v13 )
      break;
    Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
    v82 = 7LL;
    v81 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, (char *)L"triggername", 0xBuLL);
    v14 = (const wchar_t *)String2;
    if ( v85 >= 8 )
      v14 = String2[0];
    v15 = (const wchar_t *)String1;
    if ( v82 >= 8 )
      v15 = String1[0];
    v16 = _wcsicmp(v15, v14) == 0;
    if ( v82 >= 8 )
      operator delete(String1[0]);
    v82 = 7LL;
    v81 = 0LL;
    LOWORD(String1[0]) = 0;
    if ( v16 )
    {
      v17 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x193,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v17);
        if ( v82 >= 8 )
          operator delete(String1[0]);
        v82 = 7LL;
        v81 = 0LL;
        LOWORD(String1[0]) = 0;
        if ( v85 >= 8 )
          operator delete(String2[0]);
        v85 = 7LL;
        v84 = 0LL;
        LOWORD(String2[0]) = 0;
        return v18;
      }
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          v22 = (const wchar_t *)((char *)this + 200);
          std::wstring::operator=((void **)this + 25, (void **)String1);
          if ( *((_QWORD *)this + 28) < 8uLL )
            v23 = (const wchar_t *)((char *)this + 200);
          else
            v23 = *(const wchar_t **)v22;
          if ( _wcsicmp(v23, L"TelClientSynthetic.__metadata") )
          {
            if ( *((_QWORD *)this + 28) >= 8uLL )
              v22 = *(const wchar_t **)v22;
            v24 = _wcsicmp(v22, L"TelClientSynthetic.__model");
            v25 = (unsigned __int8)v78;
            if ( !v24 )
              v25 = 1;
            v78 = v25;
          }
          else
          {
            *((_BYTE *)this + 196) = 1;
          }
        }
      }
      else
      {
        v20 = (const wchar_t *)((char *)this + 64);
        std::wstring::operator=((void **)this + 8, (void **)String1);
        if ( *((_QWORD *)this + 11) < 8uLL )
          v21 = (const wchar_t *)((char *)this + 64);
        else
          v21 = *(const wchar_t **)v20;
        if ( _wcsicmp(v21, L"TelClientSynthetic.__metadata") )
        {
          if ( *((_QWORD *)this + 11) >= 8uLL )
            v20 = *(const wchar_t **)v20;
          if ( !_wcsicmp(v20, L"TelClientSynthetic.__model") )
            v75 = 1;
        }
        else
        {
          *((_BYTE *)this + 56) = 1;
        }
      }
      v26 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1B2,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v26);
        if ( v82 >= 8 )
          operator delete(String1[0]);
        v82 = 7LL;
        v81 = 0LL;
        LOWORD(String1[0]) = 0;
        if ( v85 >= 8 )
          operator delete(String2[0]);
        v85 = 7LL;
        v84 = 0LL;
        LOWORD(String2[0]) = 0;
        return v27;
      }
      goto LABEL_93;
    }
    std::wstring::assign((void **)String1, (char *)L"propertyselector", 0x10uLL);
    v28 = (const wchar_t *)String2;
    if ( v85 >= 8 )
      v28 = String2[0];
    v29 = (const wchar_t *)String1;
    if ( v82 >= 8 )
      v29 = String1[0];
    v30 = _wcsicmp(v29, v28) == 0;
    if ( v82 >= 8 )
      operator delete(String1[0]);
    if ( v30 )
    {
      v31 = Microsoft::Diagnostics::CDualPropertyFilter::ParsePropertySelector(this, a2, a3, v6);
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1B6,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
          (const char *)(unsigned int)v31);
        if ( v85 >= 8 )
          operator delete(String2[0]);
        v85 = 7LL;
        v84 = 0LL;
        LOWORD(String2[0]) = 0;
        return (unsigned int)v31;
      }
      if ( v6 )
      {
        if ( v6 == 1 && (_BYTE)v78 )
          *((_BYTE *)this + 197) = Microsoft::Diagnostics::Utils::ParseTriggerPropertyName((void ***)this + 29);
      }
      else if ( v75 )
      {
        *((_BYTE *)this + 57) = Microsoft::Diagnostics::Utils::ParseTriggerPropertyName((void ***)this + 12);
      }
      ++v77;
    }
    else
    {
      v82 = 7LL;
      v81 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"bitmask", 7uLL);
      v32 = (const wchar_t *)String2;
      if ( v85 >= 8 )
        v32 = String2[0];
      v33 = (const wchar_t *)String1;
      if ( v82 >= 8 )
        v33 = String1[0];
      v34 = _wcsicmp(v33, v32) == 0;
      if ( v82 >= 8 )
        operator delete(String1[0]);
      v82 = 7LL;
      v81 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v34 )
      {
        v35 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v36 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1C6,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v35);
          if ( v82 >= 8 )
            operator delete(String1[0]);
          v82 = 7LL;
          v81 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v85 >= 8 )
            operator delete(String2[0]);
          v85 = 7LL;
          v84 = 0LL;
          LOWORD(String2[0]) = 0;
          return v36;
        }
        if ( v6 )
        {
          if ( v6 != 1 )
            goto LABEL_87;
          v37 = (void **)((char *)this + 256);
        }
        else
        {
          v37 = (void **)((char *)this + 120);
        }
        std::wstring::operator=(v37, (void **)String1);
LABEL_87:
        v38 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v39 = v38;
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1D1,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v38);
          if ( v82 >= 8 )
            operator delete(String1[0]);
          v82 = 7LL;
          v81 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v85 >= 8 )
            operator delete(String2[0]);
          v85 = 7LL;
          v84 = 0LL;
          LOWORD(String2[0]) = 0;
          return v39;
        }
LABEL_93:
        if ( v82 >= 8 )
          operator delete(String1[0]);
      }
      else
      {
        std::wstring::assign((void **)String1, (char *)L"mathoperation", 0xDuLL);
        v40 = (const wchar_t *)String2;
        if ( v85 >= 8 )
          v40 = String2[0];
        v41 = (const wchar_t *)String1;
        if ( v82 >= 8 )
          v41 = String1[0];
        v42 = _wcsicmp(v41, v40) == 0;
        if ( v82 >= 8 )
          operator delete(String1[0]);
        v82 = 7LL;
        v81 = 0LL;
        LOWORD(String1[0]) = 0;
        if ( v42 )
        {
          v43 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
          v44 = v43;
          if ( v43 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1D6,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v43);
            if ( v82 >= 8 )
              operator delete(String1[0]);
            v82 = 7LL;
            v81 = 0LL;
            LOWORD(String1[0]) = 0;
            if ( v85 >= 8 )
              operator delete(String2[0]);
            v85 = 7LL;
            v84 = 0LL;
            LOWORD(String2[0]) = 0;
            return v44;
          }
          if ( v6 )
          {
            if ( v6 == 1 )
            {
              v47 = (const wchar_t *)String1;
              if ( v82 >= 8 )
                v47 = String1[0];
              if ( _wcsicmp(v47, L"add") )
              {
                v46 = Microsoft::Diagnostics::Utils::ConvertStringToMathOperation(
                        (wchar_t *)String1,
                        (_DWORD *)this + 72);
              }
              else
              {
                *((_DWORD *)this + 72) = 1;
                v46 = 0;
              }
              ++v76;
              goto LABEL_122;
            }
          }
          else
          {
            v45 = (const wchar_t *)String1;
            if ( v82 >= 8 )
              v45 = String1[0];
            if ( _wcsicmp(v45, L"add") )
            {
              v46 = Microsoft::Diagnostics::Utils::ConvertStringToMathOperation((wchar_t *)String1, (_DWORD *)this + 38);
            }
            else
            {
              *((_DWORD *)this + 38) = 1;
              v46 = 0;
            }
            ++v7;
LABEL_122:
            if ( v46 < 0 )
            {
              if ( a3 )
              {
                v71 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v77);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v71, 4004LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x1E9,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
                (const char *)0x8007064ALL);
              if ( v82 >= 8 )
                operator delete(String1[0]);
              v82 = 7LL;
              v81 = 0LL;
              LOWORD(String1[0]) = 0;
              if ( v85 >= 8 )
                operator delete(String2[0]);
              v85 = 7LL;
              v84 = 0LL;
              LOWORD(String2[0]) = 0;
              return 2147944010LL;
            }
          }
          v48 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v49 = v48;
          if ( v48 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1EB,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
              (const char *)(unsigned int)v48);
            if ( v82 >= 8 )
              operator delete(String1[0]);
            v82 = 7LL;
            v81 = 0LL;
            LOWORD(String1[0]) = 0;
            std::wstring::_Tidy((void **)String2, 1, 0LL);
            return v49;
          }
          goto LABEL_147;
        }
        std::wstring::assign((void **)String1, (char *)L"constant", 8uLL);
        v50 = (const wchar_t *)String2;
        if ( v85 >= 8 )
          v50 = String2[0];
        v51 = (const wchar_t *)String1;
        if ( v82 >= 8 )
          v51 = String1[0];
        v52 = _wcsicmp(v51, v50) == 0;
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        if ( !v52 )
        {
          if ( a3 )
          {
            v72 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v77);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v72, 4000LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x207,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return 2147944010LL;
        }
        v82 = 7LL;
        v81 = 0LL;
        LOWORD(String1[0]) = 0;
        v53 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v54 = v53;
        if ( v53 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1F0,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v53);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v54;
        }
        if ( v6 )
        {
          if ( v6 == 1 )
          {
            std::wstring::operator=((void **)this + 37, (void **)String1);
            ++v76;
          }
        }
        else
        {
          std::wstring::operator=((void **)this + 20, (void **)String1);
          ++v7;
        }
        v55 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v56 = v55;
        if ( v55 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1FD,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
            (const char *)(unsigned int)v55);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          std::wstring::_Tidy((void **)String2, 1, 0LL);
          return v56;
        }
LABEL_147:
        std::wstring::_Tidy((void **)String1, 1, 0LL);
      }
    }
  }
  if ( (int)(v13 + 0x80000000) < 0 || (v57 = 0, v9 == -2147024270) )
    v57 = 1;
  if ( !v57 )
  {
    if ( v9 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x20B,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
        (const char *)(unsigned int)v9);
    goto LABEL_157;
  }
  if ( ++v6 <= 2 )
    goto LABEL_2;
  if ( a3 )
  {
    v58 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v77);
    Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, *(_QWORD *)v58, 4005LL);
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x214,
    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\dualpropertyfilter.cpp",
    (const char *)0x8007064ALL);
  std::wstring::_Tidy((void **)String2, 1, 0LL);
  return 2147944010LL;
}
