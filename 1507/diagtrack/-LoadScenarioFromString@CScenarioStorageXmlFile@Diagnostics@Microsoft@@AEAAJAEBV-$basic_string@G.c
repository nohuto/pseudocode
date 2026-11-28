/*
 * XREFs of ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180035470
 * Callers:
 *     ?LoadScenarioById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800328C0 (-LoadScenarioById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV-$shared_pt.c)
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180032AC0 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180005BE8 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180007800 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@I@Z @ 0x180012274 (-WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180017698 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??1CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180033DA8 (--1CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x180035210 (-LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsing.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?EnterNextElementCheckName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6074 (-EnterNextElementCheckName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_tr.c)
 *     ??$InitializeFromString@D@CXMLFacade@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D7784 (--$InitializeFromString@D@CXMLFacade@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@DU-$char_tra.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioFromString(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rdx
  void **v7; // rax
  unsigned __int64 v8; // r8
  int v9; // ebx
  void **v10; // rax
  int v12; // ebx
  int v13; // ebx
  int Scenario; // eax
  unsigned int v15; // edi
  _QWORD *v16; // rbx
  _QWORD *v17; // rsi
  _QWORD *v18; // rbx
  _QWORD *v19; // rdi
  void *v20[2]; // [rsp+40h] [rbp-1A8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-198h]
  __int64 v22; // [rsp+60h] [rbp-188h]
  void *v23[2]; // [rsp+68h] [rbp-180h] BYREF
  __int64 v24; // [rsp+78h] [rbp-170h]
  unsigned __int64 v25; // [rsp+80h] [rbp-168h]
  void *Src[2]; // [rsp+88h] [rbp-160h] BYREF
  __int64 v27; // [rsp+98h] [rbp-150h]
  unsigned __int64 v28; // [rsp+A0h] [rbp-148h]
  void *v29[2]; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-130h]
  unsigned __int64 v31; // [rsp+C0h] [rbp-128h]
  __int128 v32; // [rsp+D0h] [rbp-118h] BYREF
  int v33; // [rsp+E0h] [rbp-108h]
  __int16 v34; // [rsp+E8h] [rbp-100h]
  __int64 v35; // [rsp+F8h] [rbp-F0h]
  __int64 v36; // [rsp+100h] [rbp-E8h]
  __int16 v37; // [rsp+108h] [rbp-E0h]
  _OWORD v38[6]; // [rsp+110h] [rbp-D8h] BYREF
  int v39; // [rsp+170h] [rbp-78h]
  _OWORD v40[3]; // [rsp+180h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v22 = -2LL;
  v38[0] = *(_OWORD *)L"<?xml version=\"1.0\" encoding=\"UTF-8\"?><scenarios>";
  v38[1] = *(_OWORD *)L"rsion=\"1.0\" encoding=\"UTF-8\"?><scenarios>";
  v38[2] = *(_OWORD *)L".0\" encoding=\"UTF-8\"?><scenarios>";
  v38[3] = *(_OWORD *)L"ding=\"UTF-8\"?><scenarios>";
  v38[4] = *(_OWORD *)L"F-8\"?><scenarios>";
  v38[5] = *(_OWORD *)L"cenarios>";
  v39 = *(_DWORD *)L">";
  v40[0] = *(_OWORD *)L"</scenario></scenarios>";
  v40[1] = *(_OWORD *)L"io></scenarios>";
  v40[2] = *(_OWORD *)L"narios>";
  v28 = 7LL;
  v27 = 0LL;
  LOWORD(Src[0]) = 0;
  v6 = a2[2] + 75LL;
  if ( v6 != 7 && std::wstring::_Grow((unsigned __int64 *)Src, v6, 1) )
  {
    v27 = 0LL;
    v7 = Src;
    if ( v28 >= 8 )
      v7 = (void **)Src[0];
    *(_WORD *)v7 = 0;
  }
  if ( LOWORD(v38[0]) )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)v38 + v8) );
  }
  else
  {
    v8 = 0LL;
  }
  std::wstring::assign(Src, (char *)v38, v8);
  std::wstring::append((_WORD **)Src, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::append(Src, v40);
  Microsoft::Diagnostics::Utils::WideStringToMultiByteString((__int64)v23, (__int64 *)Src, 0xFDE9u);
  v32 = 0LL;
  v33 = 0;
  v36 = 7LL;
  v35 = 0LL;
  v34 = 0;
  v37 = 0;
  v9 = Microsoft::Diagnostics::CXMLFacade::InitializeFromString<char>(&v32, v23);
  if ( v9 >= 0 )
  {
    v31 = 7LL;
    v30 = 0LL;
    LOWORD(v29[0]) = 0;
    std::wstring::assign(v29, (char *)L"scenarios", 9uLL);
    v12 = Microsoft::Diagnostics::CXMLFacade::EnterNextElementCheckName(&v32, v29);
    if ( v31 >= 8 )
      operator delete(v29[0]);
    if ( v12 >= 0 )
    {
      v31 = 7LL;
      v30 = 0LL;
      LOWORD(v29[0]) = 0;
      std::wstring::assign(v29, (char *)L"scenario", aScenario[0] != 0 ? 8 : 0);
      v13 = Microsoft::Diagnostics::CXMLFacade::EnterNextElementCheckName(&v32, v29);
      if ( v31 >= 8 )
        operator delete(v29[0]);
      if ( v13 >= 0 )
      {
        *(_OWORD *)v20 = 0LL;
        v21 = 0LL;
        Scenario = Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenario(
                     a1,
                     (__int64)&v32,
                     0LL,
                     a3,
                     (__int64)v20);
        v15 = Scenario;
        if ( Scenario >= 0 )
        {
          v18 = v20[0];
          if ( v20[0] )
          {
            v19 = v20[1];
            if ( v20[0] != v20[1] )
            {
              do
              {
                std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v18);
                v18 += 2;
              }
              while ( v18 != v19 );
              v18 = v20[0];
            }
            operator delete(v18);
            *(_OWORD *)v20 = 0LL;
            v21 = 0LL;
          }
          Microsoft::Diagnostics::CXMLFacade::~CXMLFacade((void **)&v32);
          if ( v25 >= 0x10 )
            operator delete(v23[0]);
          v25 = 15LL;
          v24 = 0LL;
          LOBYTE(v23[0]) = 0;
          if ( v28 >= 8 )
            operator delete(Src[0]);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x312,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
            (const char *)(unsigned int)Scenario);
          v16 = v20[0];
          if ( v20[0] )
          {
            v17 = v20[1];
            if ( v20[0] != v20[1] )
            {
              do
              {
                std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v16);
                v16 += 2;
              }
              while ( v16 != v17 );
              v16 = v20[0];
            }
            operator delete(v16);
            *(_OWORD *)v20 = 0LL;
            v21 = 0LL;
          }
          Microsoft::Diagnostics::CXMLFacade::~CXMLFacade((void **)&v32);
          if ( v25 >= 0x10 )
            operator delete(v23[0]);
          v25 = 15LL;
          v24 = 0LL;
          LOBYTE(v23[0]) = 0;
          if ( v28 >= 8 )
            operator delete(Src[0]);
          return v15;
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x30E,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::Diagnostics::CXMLFacade::~CXMLFacade((void **)&v32);
        if ( v25 >= 0x10 )
          operator delete(v23[0]);
        v25 = 15LL;
        v24 = 0LL;
        LOBYTE(v23[0]) = 0;
        if ( v28 >= 8 )
          operator delete(Src[0]);
        return (unsigned int)v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x30C,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::Diagnostics::CXMLFacade::~CXMLFacade((void **)&v32);
      if ( v25 >= 0x10 )
        operator delete(v23[0]);
      v25 = 15LL;
      v24 = 0LL;
      LOBYTE(v23[0]) = 0;
      if ( v28 >= 8 )
        operator delete(Src[0]);
      return (unsigned int)v12;
    }
  }
  else
  {
    v10 = v23;
    if ( v25 >= 0x10 )
      v10 = (void **)v23[0];
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      &GUID_NULL,
      &GUID_NULL,
      0LL,
      400LL,
      v9,
      3,
      L"Unable to open manifest string: %s.",
      v10);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x30A,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::Diagnostics::CXMLFacade::~CXMLFacade((void **)&v32);
    if ( v25 >= 0x10 )
      operator delete(v23[0]);
    v25 = 15LL;
    v24 = 0LL;
    LOBYTE(v23[0]) = 0;
    if ( v28 >= 8 )
      operator delete(Src[0]);
    return (unsigned int)v9;
  }
}
