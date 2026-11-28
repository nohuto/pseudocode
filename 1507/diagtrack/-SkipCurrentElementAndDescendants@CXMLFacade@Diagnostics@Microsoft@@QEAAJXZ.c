/*
 * XREFs of ?SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D6740
 * Callers:
 *     ?Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18003411C (-Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorIn.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?SkipCurrentElementAndDescendantsImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D69BC (-SkipCurrentElementAndDescendantsImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendants(
        Microsoft::Diagnostics::CXMLFacade *this)
{
  wil *v2; // rcx
  const GUID *v3; // rbx
  __int64 v4; // rax
  const GUID *v5; // r8
  const GUID *v6; // r9
  void **v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax
  unsigned int v10; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v11; // [rsp+38h] [rbp-E0h]
  void *v12[2]; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-C8h]
  unsigned __int64 v14; // [rsp+58h] [rbp-C0h]
  __int64 v15; // [rsp+60h] [rbp-B8h] BYREF
  void *v16[2]; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+78h] [rbp-A0h]
  unsigned __int64 v18; // [rsp+80h] [rbp-98h]
  int v19; // [rsp+88h] [rbp-90h]
  __int16 v20; // [rsp+8Ch] [rbp-8Ch]
  __int64 v21; // [rsp+90h] [rbp-88h]
  void *v22[3]; // [rsp+98h] [rbp-80h] BYREF
  unsigned __int64 v23; // [rsp+B0h] [rbp-68h]
  _BYTE pData[32]; // [rsp+C0h] [rbp-58h] BYREF
  const GUID *v25; // [rsp+E0h] [rbp-38h]
  int v26; // [rsp+E8h] [rbp-30h]
  int v27; // [rsp+ECh] [rbp-2Ch]
  unsigned int *v28; // [rsp+F0h] [rbp-28h]
  __int64 v29; // [rsp+F8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v11 = -2LL;
  try
  {
    v10 = Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendantsImpl(this);
    if ( dword_180143610
      && (qword_180143620 & 0x1000000) != 0
      && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
    {
      v23 = 7LL;
      v22[2] = 0LL;
      LOWORD(v22[0]) = 0;
      Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(this, v22);
      v15 = 128LL;
      v18 = 7LL;
      v17 = 0LL;
      LOWORD(v16[0]) = 0;
      v3 = &psz;
      std::wstring::assign(v16, (char *)&psz, 0LL);
      v19 = 0;
      v20 = 32;
      v21 = 0LL;
      v4 = Microsoft::Diagnostics::CWideStringStream::operator<<(
             (__int64)&v15,
             (char *)L"SkipCurrentElementAndDescendants: ");
      Microsoft::Diagnostics::CWideStringStream::AppendString(v4, v22);
      v14 = 7LL;
      v13 = 0LL;
      LOWORD(v12[0]) = 0;
      std::wstring::assign(v12, v16, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( (unsigned int)dword_180143610 > 5
        && (qword_180143620 & 0x1000000) != 0
        && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
      {
        v7 = v12;
        if ( v14 >= 8 )
          v7 = (void **)v12[0];
        LODWORD(v8) = 0;
        if ( v7 )
        {
          v3 = (const GUID *)v7;
          v8 = -1LL;
          do
            ++v8;
          while ( *((_WORD *)v7 + v8) );
        }
        v25 = v3;
        v26 = 2 * v8 + 2;
        v27 = 0;
        v28 = &v10;
        v29 = 4LL;
        TlgWrite((TraceLoggingHProvider)4, &unk_18011349B, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v14 >= 8 )
        operator delete(v12[0]);
      v14 = 7LL;
      v13 = 0LL;
      LOWORD(v12[0]) = 0;
      if ( v18 >= 8 )
        operator delete(v16[0]);
      v18 = 7LL;
      v17 = 0LL;
      LOWORD(v16[0]) = 0;
      if ( v23 >= 8 )
        operator delete(v22[0]);
    }
    result = v10;
  }
  catch ( ... )
  {
    v10 = wil::ResultFromCaughtException(v2);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18F,
      (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)v10);
    return v10;
  }
  return result;
}
