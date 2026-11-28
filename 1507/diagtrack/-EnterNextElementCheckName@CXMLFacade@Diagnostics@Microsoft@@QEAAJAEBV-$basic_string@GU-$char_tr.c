/*
 * XREFs of ?EnterNextElementCheckName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6074
 * Callers:
 *     ?Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18003411C (-Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorIn.c)
 *     ?ParseUifManifest@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180035354 (-ParseUifManifest@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCPar.c)
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180035470 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180054728 (-ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 *     ?ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecutionType@@PEAVCParsingErrorInfo@23@@Z @ 0x180055000 (-ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecu.c)
 *     ?ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180056334 (-ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?EnterNextElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D5FA8 (-EnterNextElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::EnterNextElementCheckName(
        Microsoft::Diagnostics::CXMLFacade *a1,
        const wchar_t *a2)
{
  wil *v4; // rcx
  const GUID *v5; // r14
  __int64 v6; // rax
  const GUID *v7; // r8
  const GUID *v8; // r9
  wchar_t **v9; // rcx
  __int64 v10; // rax
  int CurrentElementName; // eax
  unsigned int v12; // ebx
  __int64 result; // rax
  const wchar_t *v14; // rdx
  unsigned int ElementImpl; // [rsp+30h] [rbp-108h] BYREF
  __int64 v16; // [rsp+38h] [rbp-100h]
  wchar_t *String2[2]; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-E8h]
  unsigned __int64 v19; // [rsp+58h] [rbp-E0h]
  __int64 v20; // [rsp+60h] [rbp-D8h] BYREF
  void *v21[2]; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+78h] [rbp-C0h]
  unsigned __int64 v23; // [rsp+80h] [rbp-B8h]
  int v24; // [rsp+88h] [rbp-B0h]
  __int16 v25; // [rsp+8Ch] [rbp-ACh]
  __int64 v26; // [rsp+90h] [rbp-A8h]
  void *v27[3]; // [rsp+98h] [rbp-A0h] BYREF
  unsigned __int64 v28; // [rsp+B0h] [rbp-88h]
  _BYTE pData[32]; // [rsp+C0h] [rbp-78h] BYREF
  const GUID *v30; // [rsp+E0h] [rbp-58h]
  int v31; // [rsp+E8h] [rbp-50h]
  int v32; // [rsp+ECh] [rbp-4Ch]
  unsigned int *p_ElementImpl; // [rsp+F0h] [rbp-48h]
  __int64 v34; // [rsp+F8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v16 = -2LL;
  try
  {
    ElementImpl = Microsoft::Diagnostics::CXMLFacade::EnterNextElementImpl(a1);
    *((_WORD *)a1 + 28) = 0;
    if ( dword_180143610
      && (qword_180143620 & 0x1000000) != 0
      && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
    {
      v28 = 7LL;
      v27[2] = 0LL;
      LOWORD(v27[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a1, v27);
      v20 = 128LL;
      v23 = 7LL;
      v22 = 0LL;
      LOWORD(v21[0]) = 0;
      v5 = &psz;
      std::wstring::assign(v21, (char *)&psz, 0LL);
      v24 = 0;
      v25 = 32;
      v26 = 0LL;
      v6 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v20, (char *)L"EnterNextElementCheckName: ");
      Microsoft::Diagnostics::CWideStringStream::AppendString(v6, v27);
      v19 = 7LL;
      v18 = 0LL;
      LOWORD(String2[0]) = 0;
      std::wstring::assign((void **)String2, v21, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( (unsigned int)dword_180143610 > 5
        && (qword_180143620 & 0x1000000) != 0
        && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
      {
        v9 = String2;
        if ( v19 >= 8 )
          v9 = (wchar_t **)String2[0];
        LODWORD(v10) = 0;
        if ( v9 )
        {
          v5 = (const GUID *)v9;
          v10 = -1LL;
          do
            ++v10;
          while ( *((_WORD *)v9 + v10) );
        }
        v30 = v5;
        v31 = 2 * v10 + 2;
        v32 = 0;
        p_ElementImpl = &ElementImpl;
        v34 = 4LL;
        TlgWrite((TraceLoggingHProvider)4, &unk_18011349B, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v19 >= 8 )
        operator delete(String2[0]);
      v19 = 7LL;
      v18 = 0LL;
      LOWORD(String2[0]) = 0;
      if ( v23 >= 8 )
        operator delete(v21[0]);
      v23 = 7LL;
      v22 = 0LL;
      LOWORD(v21[0]) = 0;
      if ( v28 >= 8 )
        operator delete(v27[0]);
    }
    if ( !ElementImpl )
    {
      v19 = 7LL;
      v18 = 0LL;
      LOWORD(String2[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a1, String2);
      v12 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x113,
          (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)CurrentElementName);
        if ( v19 >= 8 )
          operator delete(String2[0]);
        return v12;
      }
      v14 = (const wchar_t *)String2;
      if ( v19 >= 8 )
        v14 = String2[0];
      if ( *((_QWORD *)a2 + 3) >= 8uLL )
        a2 = *(const wchar_t **)a2;
      if ( _wcsicmp(a2, v14) )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x116,
          (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)0x80070272LL);
        if ( v19 >= 8 )
          operator delete(String2[0]);
        return 2147943026LL;
      }
      if ( v19 >= 8 )
        operator delete(String2[0]);
    }
    result = ElementImpl;
  }
  catch ( ... )
  {
    ElementImpl = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11B,
      (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)ElementImpl);
    return ElementImpl;
  }
  return result;
}
