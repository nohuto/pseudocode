/*
 * XREFs of ?SerializeLatencyDataToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@_JAEBULatencyDataCounters@23@@Z @ 0x180076C4C
 * Callers:
 *     ?TryAddLatencyData@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBULatencyDataCounters@23@@Z @ 0x180063A6C (-TryAddLatencyData@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBULatencyDataCounters@23@@Z.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800164A0 (-GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180018C44 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180026DE0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180026DE0.c)
 *     ?AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18004E71C (-AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_traits@G@.c)
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 *     ?GenerateLatencyDataPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBULatencyDataCounters@23@@Z @ 0x18007B9F4 (-GenerateLatencyDataPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_.c)
 *     ?CreateComplexPropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18007C2A4 (-CreateComplexPropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_s.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_J@Z @ 0x18007E590 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_J@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     atexit @ 0x1800DD654 (atexit.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::SerializeLatencyDataToJsonObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v8; // rax
  int BuildString; // eax
  __int64 v10; // rcx
  __int64 v12[2]; // [rsp+80h] [rbp-80h] BYREF
  int v13; // [rsp+90h] [rbp-70h]
  __int64 v14[4]; // [rsp+98h] [rbp-68h] BYREF
  void *Src[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v16; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v17; // [rsp+D0h] [rbp-30h]
  void *v18[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v19; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v20; // [rsp+F0h] [rbp-10h]
  void *v21[4]; // [rsp+F8h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v14[3] = -2LL;
  v13 = 0;
  if ( (dword_180144BF8 & 1) == 0 )
  {
    dword_180144BF8 |= 1u;
    v8 = std::operator+<unsigned short>(
           Src,
           &Microsoft::Diagnostics::CAsimovTriggerSerializer::k_telClientSyntheticProviderName,
           L".");
    std::operator+<unsigned short>(
      &qword_180144C00,
      (_WORD **)v8,
      &Microsoft::Diagnostics::CAsimovTriggerSerializer::k_latencyDataEventName);
    if ( v17 >= 8 )
      operator delete(Src[0]);
    atexit(Microsoft::Diagnostics::CAsimovTriggerSerializer::SerializeLatencyDataToJsonObject_::_2_::_dynamic_atexit_destructor_for__k_latencyDataFullyQualifiedName__);
  }
  std::to_wstring(v21);
  v20 = 7LL;
  v19 = 0LL;
  LOWORD(v18[0]) = 0;
  BuildString = Microsoft::Diagnostics::Utils::GetBuildString(v18);
  if ( BuildString < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1EB,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
      (const char *)(unsigned int)BuildString);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, (char *)&psz, 0LL);
  Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratePartAObject(
    a1,
    (unsigned int)v12,
    (unsigned int)&qword_180144C00,
    (unsigned int)v21,
    *(_QWORD *)a3,
    (__int64)Src,
    (__int64)v18,
    *(_BYTE *)(a3 + 8),
    *(_BYTE *)(a3 + 9),
    0LL,
    0LL,
    0,
    0,
    0,
    1,
    0LL);
  if ( v17 >= 8 )
    operator delete(Src[0]);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(Src[0]) = 0;
  Microsoft::Diagnostics::CAsimovTriggerSerializer::GenerateLatencyDataPartCObject(v10, v14, a5);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, (char *)L"data", 4uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(v12[0], (__int64)Src, v14);
  Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateComplexPropertyJsonValue(a1, a2, v12);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v14);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v12);
  if ( v20 >= 8 )
    operator delete(v18[0]);
  v20 = 7LL;
  v19 = 0LL;
  LOWORD(v18[0]) = 0;
  if ( v21[3] >= (void *)8 )
    operator delete(v21[0]);
  return a2;
}
