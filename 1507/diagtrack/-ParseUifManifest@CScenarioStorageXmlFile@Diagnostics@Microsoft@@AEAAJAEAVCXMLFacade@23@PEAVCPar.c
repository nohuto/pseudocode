/*
 * XREFs of ?ParseUifManifest@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180035354
 * Callers:
 *     ?Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18003411C (-Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorIn.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?EnterNextElementCheckName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6074 (-EnterNextElementCheckName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D63DC (-ExitCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::ParseUifManifest(
        Microsoft::Diagnostics::CScenarioStorageXmlFile *this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a3)
{
  int v4; // ebx
  wil *v5; // rcx
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v12; // [rsp+20h] [rbp-48h]
  void *v13[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v14 = 7LL;
    v13[2] = 0LL;
    LOWORD(v13[0]) = 0;
    std::wstring::assign(v13, (char *)L"uifmanifestxml", 0xEuLL);
    v4 = Microsoft::Diagnostics::CXMLFacade::EnterNextElementCheckName(a2, v13);
    if ( v14 >= 8 )
      operator delete(v13[0]);
    if ( v4 >= 0 )
    {
      v7 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
      v8 = v7;
      if ( v7 >= 0 )
      {
        v9 = Microsoft::Diagnostics::CXMLFacade::ExitCurrentElement(a2);
        v10 = v9;
        if ( v9 >= 0 )
        {
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x286,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
            (const char *)(unsigned int)v9);
          result = v10;
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x283,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
          (const char *)(unsigned int)v7);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x282,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)v4);
      result = (unsigned int)v4;
    }
  }
  catch ( ... )
  {
    v12 = wil::ResultFromCaughtException(v5);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28A,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
      (const char *)v12);
    return v12;
  }
  return result;
}
