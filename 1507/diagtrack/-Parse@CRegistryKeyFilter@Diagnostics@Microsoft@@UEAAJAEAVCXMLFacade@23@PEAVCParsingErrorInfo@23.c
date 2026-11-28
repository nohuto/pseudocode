/*
 * XREFs of ?Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B6F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterComparisonOperator@23@@Z @ 0x18000BC18 (-ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ConvertStringToRegistryType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x18000CDB4 (-ConvertStringToRegistryType@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAPEAUHKEY__@@@Z @ 0x180010F9C (-GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@II@std@@XZ @ 0x180037C64 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@II@std@@XZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@II@std@@IZZ @ 0x1800D7C68 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@II@std@@IZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CRegistryKeyFilter::Parse(
        Microsoft::Diagnostics::CRegistryKeyFilter *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v6; // r15d
  int v7; // r12d
  int v8; // r13d
  int Element; // eax
  int v10; // ebx
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rcx
  bool v13; // bl
  int InnerText; // eax
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 result; // rax
  int v18; // eax
  unsigned int v19; // ebx
  const wchar_t *v20; // rdx
  const wchar_t *v21; // rcx
  bool v22; // bl
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rcx
  bool v29; // bl
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  unsigned int v33; // ebx
  const wchar_t *v34; // rdx
  const wchar_t *v35; // rcx
  bool v36; // bl
  int v37; // eax
  unsigned int v38; // ebx
  unsigned int *v39; // rbx
  int v40; // ecx
  int v41; // eax
  unsigned int v42; // ebx
  const wchar_t *v43; // rdx
  const wchar_t *v44; // rcx
  bool v45; // bl
  int v46; // eax
  unsigned int v47; // ebx
  int v48; // eax
  unsigned int v49; // ebx
  const wchar_t *v50; // rdx
  const wchar_t *v51; // rcx
  bool v52; // bl
  int v53; // eax
  unsigned int v54; // ebx
  const wchar_t *v55; // rcx
  int v56; // eax
  unsigned int v57; // ebx
  char v58; // al
  int v59; // [rsp+30h] [rbp-A8h]
  __int64 v60; // [rsp+30h] [rbp-A8h]
  __int64 v61; // [rsp+30h] [rbp-A8h]
  __int64 v62; // [rsp+30h] [rbp-A8h]
  __int64 v63; // [rsp+30h] [rbp-A8h]
  __int64 v64; // [rsp+30h] [rbp-A8h]
  unsigned int v65; // [rsp+30h] [rbp-A8h]
  int v66; // [rsp+38h] [rbp-A0h] BYREF
  int v67; // [rsp+40h] [rbp-98h]
  __int64 v68; // [rsp+48h] [rbp-90h]
  wchar_t *String1[2]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v70; // [rsp+60h] [rbp-78h]
  unsigned __int64 v71; // [rsp+68h] [rbp-70h]
  wchar_t *String2[3]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v73; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v68 = -2LL;
  v6 = 0;
  v7 = 0;
  v67 = 0;
  v66 = 0;
  v8 = 0;
  v59 = 0;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v10 = Element;
      if ( Element )
        break;
      v73 = 7LL;
      String2[2] = 0LL;
      LOWORD(String2[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      v71 = 7LL;
      v70 = 0LL;
      LOWORD(String1[0]) = 0;
      std::wstring::assign((void **)String1, (char *)L"hive", 4uLL);
      v11 = (const wchar_t *)String2;
      if ( v73 >= 8 )
        v11 = String2[0];
      v12 = (const wchar_t *)String1;
      if ( v71 >= 8 )
        v12 = String1[0];
      v13 = _wcsicmp(v12, v11) == 0;
      if ( v71 >= 8 )
        operator delete(String1[0]);
      v70 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v13 )
      {
        v71 = 7LL;
        InnerText = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
        v15 = InnerText;
        if ( InnerText < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x109,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
            (const char *)(unsigned int)InnerText);
          if ( v71 >= 8 )
            operator delete(String1[0]);
          v71 = 7LL;
          v70 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v73 >= 8 )
            operator delete(String2[0]);
          return v15;
        }
        if ( (int)Microsoft::Diagnostics::Utils::GetHiveFromString((wchar_t *)String1, 0, (_QWORD *)this + 7) < 0 )
        {
          if ( a3 )
          {
            v60 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v60, 4030LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x112,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
            (const char *)0x8007064ALL);
          if ( v71 >= 8 )
            operator delete(String1[0]);
          v71 = 7LL;
          v70 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v73 >= 8 )
            operator delete(String2[0]);
          return 2147944010LL;
        }
        v18 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x115,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
            (const char *)(unsigned int)v18);
          if ( v71 >= 8 )
            operator delete(String1[0]);
          v71 = 7LL;
          v70 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v73 >= 8 )
            operator delete(String2[0]);
          return v19;
        }
        ++v6;
LABEL_86:
        if ( v71 >= 8 )
          operator delete(String1[0]);
        goto LABEL_127;
      }
      v71 = 7LL;
      std::wstring::assign((void **)String1, (char *)L"keyname", 7uLL);
      v20 = (const wchar_t *)String2;
      if ( v73 >= 8 )
        v20 = String2[0];
      v21 = (const wchar_t *)String1;
      if ( v71 >= 8 )
        v21 = String1[0];
      v22 = _wcsicmp(v21, v20) == 0;
      if ( v71 >= 8 )
        operator delete(String1[0]);
      if ( v22 )
      {
        v23 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 64);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x11B,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
            (const char *)(unsigned int)v23);
          if ( v73 >= 8 )
            operator delete(String2[0]);
          return v24;
        }
        v25 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x11C,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
            (const char *)(unsigned int)v25);
          if ( v73 >= 8 )
            operator delete(String2[0]);
          return v26;
        }
        ++v7;
      }
      else
      {
        v71 = 7LL;
        v70 = 0LL;
        LOWORD(String1[0]) = 0;
        std::wstring::assign((void **)String1, (char *)L"valuename", 9uLL);
        v27 = (const wchar_t *)String2;
        if ( v73 >= 8 )
          v27 = String2[0];
        v28 = (const wchar_t *)String1;
        if ( v71 >= 8 )
          v28 = String1[0];
        v29 = _wcsicmp(v28, v27) == 0;
        if ( v71 >= 8 )
          operator delete(String1[0]);
        if ( v29 )
        {
          v30 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 96);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x122,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
              (const char *)(unsigned int)v30);
            if ( v73 >= 8 )
              operator delete(String2[0]);
            return v31;
          }
          v32 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
          v33 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x123,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
              (const char *)(unsigned int)v32);
            if ( v73 >= 8 )
              operator delete(String2[0]);
            return v33;
          }
          ++v67;
        }
        else
        {
          v71 = 7LL;
          v70 = 0LL;
          LOWORD(String1[0]) = 0;
          std::wstring::assign((void **)String1, (char *)L"valuetype", 9uLL);
          v34 = (const wchar_t *)String2;
          if ( v73 >= 8 )
            v34 = String2[0];
          v35 = (const wchar_t *)String1;
          if ( v71 >= 8 )
            v35 = String1[0];
          v36 = _wcsicmp(v35, v34) == 0;
          if ( v71 >= 8 )
            operator delete(String1[0]);
          v71 = 7LL;
          v70 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v36 )
          {
            v37 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
            v38 = v37;
            if ( v37 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x12A,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
                (const char *)(unsigned int)v37);
              if ( v71 >= 8 )
                operator delete(String1[0]);
              v71 = 7LL;
              v70 = 0LL;
              LOWORD(String1[0]) = 0;
              if ( v73 >= 8 )
                operator delete(String2[0]);
              return v38;
            }
            v39 = (unsigned int *)((char *)this + 128);
            if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToRegistryType(
                        (wchar_t *)String1,
                        (_DWORD *)this + 32) < 0
              || *v39 > 0xB
              || (v40 = 2075, !_bittest(&v40, *v39)) )
            {
              if ( a3 )
              {
                v61 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v61, 4031LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x133,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
                (const char *)0x8007064ALL);
              if ( v71 >= 8 )
                operator delete(String1[0]);
              v71 = 7LL;
              v70 = 0LL;
              LOWORD(String1[0]) = 0;
              if ( v73 >= 8 )
                operator delete(String2[0]);
              return 2147944010LL;
            }
            v41 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v42 = v41;
            if ( v41 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x135,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
                (const char *)(unsigned int)v41);
              if ( v71 >= 8 )
                operator delete(String1[0]);
              v71 = 7LL;
              v70 = 0LL;
              LOWORD(String1[0]) = 0;
              if ( v73 >= 8 )
                operator delete(String2[0]);
              return v42;
            }
            ++v66;
            goto LABEL_86;
          }
          std::wstring::assign((void **)String1, (char *)L"value", 5uLL);
          v43 = (const wchar_t *)String2;
          if ( v73 >= 8 )
            v43 = String2[0];
          v44 = (const wchar_t *)String1;
          if ( v71 >= 8 )
            v44 = String1[0];
          v45 = _wcsicmp(v44, v43) == 0;
          if ( v71 >= 8 )
            operator delete(String1[0]);
          if ( v45 )
          {
            v46 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, (char *)this + 136);
            v47 = v46;
            if ( v46 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x13B,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
                (const char *)(unsigned int)v46);
              if ( v73 >= 8 )
                operator delete(String2[0]);
              return v47;
            }
            v48 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v49 = v48;
            if ( v48 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x13C,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
                (const char *)(unsigned int)v48);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v49;
            }
            ++v8;
          }
          else
          {
            v71 = 7LL;
            v70 = 0LL;
            LOWORD(String1[0]) = 0;
            std::wstring::assign((void **)String1, (char *)L"operation", 9uLL);
            v50 = (const wchar_t *)String2;
            if ( v73 >= 8 )
              v50 = String2[0];
            v51 = (const wchar_t *)String1;
            if ( v71 >= 8 )
              v51 = String1[0];
            v52 = _wcsicmp(v51, v50) == 0;
            std::wstring::_Tidy((void **)String1, 1, 0LL);
            if ( !v52 )
            {
              if ( a3 )
              {
                v63 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
                Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v63, 4000LL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x159,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
                (const char *)0x8007064ALL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return 2147944010LL;
            }
            v71 = 7LL;
            v70 = 0LL;
            LOWORD(String1[0]) = 0;
            v53 = Microsoft::Diagnostics::CXMLFacade::GetInnerText(a2, String1);
            v54 = v53;
            if ( v53 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x143,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
                (const char *)(unsigned int)v53);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v54;
            }
            v55 = (const wchar_t *)String1;
            if ( v71 >= 8 )
              v55 = String1[0];
            if ( _wcsicmp(v55, L"equal") )
            {
              if ( (int)Microsoft::Diagnostics::Utils::ConvertStringToOperation((wchar_t *)String1, (_DWORD *)this + 33) < 0 )
              {
                if ( a3 )
                {
                  v62 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
                  Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v62, 4032LL);
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x14B,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
                  (const char *)0x8007064ALL);
                std::wstring::_Tidy((void **)String1, 1, 0LL);
                std::wstring::_Tidy((void **)String2, 1, 0LL);
                return 2147944010LL;
              }
            }
            else
            {
              *((_DWORD *)this + 33) = 1;
            }
            v56 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
            v57 = v56;
            if ( v56 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x14D,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
                (const char *)(unsigned int)v56);
              std::wstring::_Tidy((void **)String1, 1, 0LL);
              std::wstring::_Tidy((void **)String2, 1, 0LL);
              return v57;
            }
            ++v59;
            std::wstring::_Tidy((void **)String1, 1, 0LL);
          }
        }
      }
LABEL_127:
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    v16 = 0x80000000LL;
    if ( (int)(Element + 0x80000000) < 0 || (v58 = 0, v10 == -2147024270) )
      v58 = 1;
    if ( v58 )
    {
      if ( v6 == 1 && v7 == 1 && v67 == 1 && v66 == 1 && v8 == 1 && v59 == 1 )
      {
        result = 0LL;
      }
      else
      {
        if ( a3 )
        {
          v64 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, &v66);
          Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 1100LL, v64, 4033LL);
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x168,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
          (const char *)0x8007064ALL);
        result = 2147944010LL;
      }
    }
    else
    {
      if ( v10 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x15E,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
          (const char *)(unsigned int)v10);
      result = (unsigned int)v10;
    }
  }
  catch ( ... )
  {
    v65 = wil::ResultFromCaughtException((wil *)v16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
      (const char *)v65);
    return v65;
  }
  return result;
}
