/*
 * XREFs of ?SerializeConnectivityHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@I_KII@Z @ 0x1800769CC
 * Callers:
 *     ?TryAddConnectivityHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJI_KII@Z @ 0x180063878 (-TryAddConnectivityHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJI_KII@Z.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800164A0 (-GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180018C44 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180026DE0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180026DE0.c)
 *     ?AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18004E71C (-AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_traits@G@.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18005B734 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 *     ?GenerateConnectivityHeartBeatPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@I_KII@Z @ 0x18007B684 (-GenerateConnectivityHeartBeatPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-A.c)
 *     ?CreateComplexPropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18007C2A4 (-CreateComplexPropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_s.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     atexit @ 0x1800DD654 (atexit.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::SerializeConnectivityHeartBeatToJsonObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7)
{
  _QWORD *v11; // rax
  _FILETIME FileTimeAsULL; // rax
  int BuildString; // eax
  int v14; // ecx
  __int64 v16[2]; // [rsp+88h] [rbp-80h] BYREF
  int v17; // [rsp+98h] [rbp-70h]
  __int64 v18[4]; // [rsp+A0h] [rbp-68h] BYREF
  void *Src[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v21; // [rsp+D8h] [rbp-30h]
  void *v22[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v23; // [rsp+F0h] [rbp-18h]
  unsigned __int64 v24; // [rsp+F8h] [rbp-10h]
  void *v25[4]; // [rsp+100h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v18[3] = -2LL;
  v17 = 0;
  if ( (dword_180144BD0 & 1) == 0 )
  {
    dword_180144BD0 |= 1u;
    v11 = std::operator+<unsigned short>(
            Src,
            &Microsoft::Diagnostics::CAsimovTriggerSerializer::k_telClientSyntheticProviderName,
            L".");
    std::operator+<unsigned short>(
      &qword_180144BD8,
      (_WORD **)v11,
      &Microsoft::Diagnostics::CAsimovTriggerSerializer::k_connectivityHeartBeatEventName);
    if ( v21 >= 8 )
      operator delete(Src[0]);
    atexit(Microsoft::Diagnostics::CAsimovTriggerSerializer::SerializeConnectivityHeartBeatToJsonObject_::_2_::_dynamic_atexit_destructor_for__k_connectivityHeartBeatFullyQualifiedName__);
  }
  FileTimeAsULL = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
  std::to_wstring(v25, *(_QWORD *)&FileTimeAsULL);
  v24 = 7LL;
  v23 = 0LL;
  LOWORD(v22[0]) = 0;
  BuildString = Microsoft::Diagnostics::Utils::GetBuildString(v22);
  if ( BuildString < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B2,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
      (const char *)(unsigned int)BuildString);
  v21 = 7LL;
  v20 = 0LL;
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, (char *)&psz, 0LL);
  Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratePartAObject(
    a1,
    (unsigned int)v16,
    (unsigned int)&qword_180144BD8,
    (unsigned int)v25,
    *(_QWORD *)a3,
    (__int64)Src,
    (__int64)v22,
    *(_BYTE *)(a3 + 8),
    *(_BYTE *)(a3 + 9),
    0LL,
    0LL,
    0,
    0,
    0,
    1,
    0LL);
  if ( v21 >= 8 )
    operator delete(Src[0]);
  v21 = 7LL;
  v20 = 0LL;
  LOWORD(Src[0]) = 0;
  Microsoft::Diagnostics::CAsimovTriggerSerializer::GenerateConnectivityHeartBeatPartCObject(
    v14,
    (unsigned int)v18,
    a4,
    a5,
    a6,
    a7);
  v21 = 7LL;
  v20 = 0LL;
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, (char *)L"data", 4uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(v16[0], (__int64)Src, v18);
  Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateComplexPropertyJsonValue(a1, a2, v16);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v18);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v16);
  if ( v24 >= 8 )
    operator delete(v22[0]);
  v24 = 7LL;
  v23 = 0LL;
  LOWORD(v22[0]) = 0;
  if ( v25[3] >= (void *)8 )
    operator delete(v25[0]);
  return a2;
}
