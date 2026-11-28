/*
 * XREFs of ?ParseScenariosImpl@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAIPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x180034C30
 * Callers:
 *     ?Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18003411C (-Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorIn.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180019F3C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAIPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x180034E68 (-ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAIPEAV.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D5CEC (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5D28 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::ParseScenariosImpl(
        int a1,
        Microsoft::Diagnostics::CXMLFacade *a2,
        _DWORD *a3,
        int a4,
        __int64 a5,
        char a6,
        __int64 a7,
        Microsoft::Diagnostics::CFileLineTracker *a8)
{
  int v9; // r14d
  wil *v12; // rcx
  __int64 result; // rax
  int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v19; // [rsp+40h] [rbp-88h]
  void *v20[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v21; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v9 = (int)a3;
  try
  {
    *a3 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
      return 0LL;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v21 = 7LL;
      v20[2] = 0LL;
      LOWORD(v20[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v20);
      v16 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1E9,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
          (const char *)(unsigned int)CurrentElementName);
        if ( v21 >= 8 )
          operator delete(v20[0]);
        return v16;
      }
      if ( !(unsigned int)std::wstring::compare(v20, L"scenario") && Element != -2147024270 )
      {
        v17 = Microsoft::Diagnostics::CScenarioStorageXmlFile::ParseOneScenario(a1, (_DWORD)a2, v9, a4, a5, a6, a7, a8);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1ED,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
            (const char *)(unsigned int)v17);
        goto LABEL_22;
      }
      if ( !(unsigned int)std::wstring::compare(v20, L"scenarios")
        || !(unsigned int)std::wstring::compare(v20, L"diagrules")
        || Element == 1 )
      {
        break;
      }
      if ( Element && Element != -2147024270 )
      {
        if ( Element < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1F7,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
            (const char *)(unsigned int)Element);
        if ( v21 >= 8 )
          operator delete(v20[0]);
        return (unsigned int)Element;
      }
LABEL_22:
      if ( v21 >= 8 )
        operator delete(v20[0]);
    }
    if ( v21 >= 8 )
      operator delete(v20[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    v19 = wil::ResultFromCaughtException(v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FC,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
      (const char *)v19);
    return v19;
  }
  return result;
}
