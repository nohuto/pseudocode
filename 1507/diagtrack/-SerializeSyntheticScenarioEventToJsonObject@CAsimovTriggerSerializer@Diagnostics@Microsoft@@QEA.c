/*
 * XREFs of ?SerializeSyntheticScenarioEventToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@AEBV45@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@$$QEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@AEBV?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180076458
 * Callers:
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x18006295C (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800164A0 (-GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180018C44 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180026DE0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180026DE0.c)
 *     ?AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18004E71C (-AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_traits@G@.c)
 *     ?GetDurationInMillisAsString@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18006D294 (-GetDurationInMillisAsString@CInFlightScenario@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$.c)
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 *     ?GeneratSyntheticScenarioEventPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@AEBU_GUID@@0$$QEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@AEBV?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180079C48 (-GeneratSyntheticScenarioEventPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-A.c)
 *     ?CreateComplexPropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18007C2A4 (-CreateComplexPropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_s.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_J@Z @ 0x18007E590 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_J@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::SerializeSyntheticScenarioEventToJsonObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        Microsoft::Diagnostics::CInFlightScenario **a6,
        __int64 a7,
        __int64 a8)
{
  int BuildString; // eax
  void **v13; // rbx
  _QWORD *v14; // rax
  unsigned int v15; // r8d
  __int64 v16; // rsi
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v21[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-68h]
  int v23; // [rsp+A8h] [rbp-60h]
  __int64 v24[5]; // [rsp+B0h] [rbp-58h] BYREF
  void *v25[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v27; // [rsp+F0h] [rbp-18h]
  void *v28[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v29; // [rsp+108h] [rbp+0h]
  unsigned __int64 v30; // [rsp+110h] [rbp+8h]
  void *v31[3]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v32; // [rsp+130h] [rbp+28h]
  void *v33[3]; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int64 v34; // [rsp+150h] [rbp+48h]
  void *Src[3]; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int64 v36; // [rsp+170h] [rbp+68h]
  void *v37[3]; // [rsp+178h] [rbp+70h] BYREF
  unsigned __int64 v38; // [rsp+190h] [rbp+88h]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v24[4] = -2LL;
  v24[2] = (__int64)a5;
  v24[3] = (__int64)a6;
  v22 = a8;
  v23 = 0;
  std::to_wstring(v33);
  Microsoft::Diagnostics::CInFlightScenario::GetDurationInMillisAsString(*a6, v31);
  v30 = 7LL;
  v29 = 0LL;
  LOWORD(v28[0]) = 0;
  BuildString = Microsoft::Diagnostics::Utils::GetBuildString(v28);
  if ( BuildString < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x147,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
      (const char *)(unsigned int)BuildString);
  v13 = Microsoft::Diagnostics::Utils::StringFromGUID(v25, (IID *)*a6);
  v14 = std::operator+<unsigned short>(
          Src,
          &Microsoft::Diagnostics::CAsimovTriggerSerializer::k_telClientSyntheticProviderName,
          L".");
  v15 = (unsigned int)std::operator+<unsigned short>(v37, (_WORD **)v14, a4);
  Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratePartAObject(
    a1,
    (unsigned int)v21,
    v15,
    (unsigned int)v33,
    *(_QWORD *)a3,
    (__int64)v13,
    (__int64)v28,
    *(_BYTE *)(a3 + 8),
    *(_BYTE *)(a3 + 9),
    0LL,
    0LL,
    0,
    0,
    0,
    1,
    0LL);
  if ( v38 >= 8 )
    operator delete(v37[0]);
  v38 = 7LL;
  v37[2] = 0LL;
  LOWORD(v37[0]) = 0;
  if ( v36 >= 8 )
    operator delete(Src[0]);
  v36 = 7LL;
  Src[2] = 0LL;
  LOWORD(Src[0]) = 0;
  if ( v27 >= 8 )
    operator delete(v25[0]);
  v27 = 7LL;
  v26 = 0LL;
  LOWORD(v25[0]) = 0;
  v16 = *a5;
  v17 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 32LL))(*a5);
  v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 48LL))(v16);
  Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratSyntheticScenarioEventPartCObject(
    v19,
    v24,
    v18,
    v17,
    v31,
    a7,
    v22);
  v27 = 7LL;
  v26 = 0LL;
  LOWORD(v25[0]) = 0;
  std::wstring::assign(v25, (char *)L"data", 4uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(v21[0], (__int64)v25, v24);
  Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateComplexPropertyJsonValue(a1, a2, v21);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v24);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v21);
  if ( v30 >= 8 )
    operator delete(v28[0]);
  v30 = 7LL;
  v29 = 0LL;
  LOWORD(v28[0]) = 0;
  if ( v32 >= 8 )
    operator delete(v31[0]);
  v32 = 7LL;
  v31[2] = 0LL;
  LOWORD(v31[0]) = 0;
  if ( v34 >= 8 )
    operator delete(v33[0]);
  v34 = 7LL;
  v33[2] = 0LL;
  LOWORD(v33[0]) = 0;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a5);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a6);
  return a2;
}
