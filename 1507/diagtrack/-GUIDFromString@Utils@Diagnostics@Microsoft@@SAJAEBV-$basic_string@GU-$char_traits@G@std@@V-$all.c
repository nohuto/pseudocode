/*
 * XREFs of ?GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x1800117EC
 * Callers:
 *     ?PopulateTriggerInfo@Utils@Diagnostics@Microsoft@@SAXV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@5@@Z @ 0x1800131B8 (-PopulateTriggerInfo@Utils@Diagnostics@Microsoft@@SAXV-$shared_ptr@VCInFlightScenario@Diagnostic.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x18001F4FC (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_18001F4FC.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180041D84 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetProcessKey@CEventDecoder@Diagnostics@Microsoft@@AEAA?AUProcessKey@CAppIdMetadata@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_TDH_IN_TYPE@@@Z @ 0x18008E6C8 (-GetProcessKey@CEventDecoder@Diagnostics@Microsoft@@AEAA-AUProcessKey@CAppIdMetadata@23@AEBV-$ba.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x180018D18 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180018D18.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180018DEC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180018DEC.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::GUIDFromString(LPCOLESTR *a1, CLSID *a2)
{
  LPCOLESTR *v3; // rbx
  LPCOLESTR *v4; // rax
  __int64 v5; // rax
  void *v6; // rax
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  LPCOLESTR lpsz[2]; // [rsp+30h] [rbp-21h] BYREF
  __int64 v11; // [rsp+40h] [rbp-11h]
  unsigned __int64 v12; // [rsp+48h] [rbp-9h]
  void *v13[3]; // [rsp+50h] [rbp-1h] BYREF
  unsigned __int64 v14; // [rsp+68h] [rbp+17h]
  void *Src[4]; // [rsp+70h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v3 = a1;
  v12 = 7LL;
  v11 = 0LL;
  LOWORD(lpsz[0]) = 0;
  if ( !a1[2] )
    goto LABEL_14;
  v4 = (unsigned __int64)a1[3] < 8 ? a1 : (LPCOLESTR *)*a1;
  if ( *(_WORD *)v4 == 123 )
    goto LABEL_14;
  v5 = std::operator+<unsigned short>(Src, L"{");
  v6 = (void *)std::operator+<unsigned short>(v13, v5, L"}");
  std::wstring::operator=(lpsz, v6);
  if ( v14 >= 8 )
    operator delete(v13[0]);
  v14 = 7LL;
  v13[2] = 0LL;
  LOWORD(v13[0]) = 0;
  if ( Src[3] >= (void *)8 )
    operator delete(Src[0]);
  if ( v11 )
  {
    v3 = lpsz;
    if ( v12 >= 8 )
      v3 = (LPCOLESTR *)lpsz[0];
  }
  else
  {
LABEL_14:
    if ( (unsigned __int64)v3[3] >= 8 )
      v3 = (LPCOLESTR *)*v3;
  }
  v7 = CLSIDFromString((LPCOLESTR)v3, a2);
  v8 = v7;
  if ( v7 >= 0 )
    v8 = 0;
  else
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xC30,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)(unsigned int)v7);
  if ( v12 >= 8 )
    operator delete((void *)lpsz[0]);
  return v8;
}
