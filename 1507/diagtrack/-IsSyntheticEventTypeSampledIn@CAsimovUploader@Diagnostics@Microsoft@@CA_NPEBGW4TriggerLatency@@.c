/*
 * XREFs of ?IsSyntheticEventTypeSampledIn@CAsimovUploader@Diagnostics@Microsoft@@CA_NPEBGW4TriggerLatency@@W4TriggerPersistence@@_KAEAUTriggerSettings@23@@Z @ 0x180064054
 * Callers:
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x18006295C (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?TryAddHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBUHeartBeatCounters@23@@Z @ 0x18006369C (-TryAddHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBUHeartBeatCounters@23@@Z.c)
 *     ?TryAddConnectivityHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJI_KII@Z @ 0x180063878 (-TryAddConnectivityHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJI_KII@Z.c)
 *     ?TryAddLatencyData@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBULatencyDataCounters@23@@Z @ 0x180063A6C (-TryAddLatencyData@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBULatencyDataCounters@23@@Z.c)
 *     ?WriteSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAJPEBGV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@_KW4TriggerLatency@@W4TriggerPersistence@@_N@Z @ 0x180064350 (-WriteSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAJPEBGV-$shared_ptr@VCProperty@Di.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18004638C (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBV-$shar.c)
 *     ??$_Resetp@VCDelayAction@Diagnostics@Microsoft@@@?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEAAXPEAVCDelayAction@Diagnostics@Microsoft@@@Z @ 0x1800650D0 (--$_Resetp@VCDelayAction@Diagnostics@Microsoft@@@-$shared_ptr@VIAction@Diagnostics@Microsoft@@@s.c)
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@11@Z @ 0x18008F078 (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::CAsimovUploader::IsSyntheticEventTypeSampledIn(
        char *a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5)
{
  char v8; // bl
  char result; // al
  void *v10; // rax
  int v11; // esi
  const GUID *v12; // r15
  unsigned __int64 v13; // r8
  __int64 v14; // rsi
  __int64 v15; // r8
  const struct _TlgProvider_t *v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r9
  __int64 v19; // rax
  EVENT_DATA_DESCRIPTOR *pData_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h]
  void *Src[3]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v24; // [rsp+78h] [rbp-90h]
  void *v25[4]; // [rsp+80h] [rbp-88h] BYREF
  void *v26[4]; // [rsp+A0h] [rbp-68h] BYREF
  void *v27[6]; // [rsp+C0h] [rbp-48h] BYREF
  void **v28; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE pData[32]; // [rsp+100h] [rbp-8h] BYREF
  const GUID *v30; // [rsp+120h] [rbp+18h]
  int v31; // [rsp+128h] [rbp+20h]
  int v32; // [rsp+12Ch] [rbp+24h]

  v27[5] = (void *)-2LL;
  v22 = a4;
  v8 = 0;
  if ( Microsoft::Diagnostics::CAsimovUploader::m_allowAllSyntheticEvents )
  {
    result = 1;
    *(_QWORD *)a5 = 0x4059000000000000LL;
    *(_BYTE *)(a5 + 8) = a2;
    *(_BYTE *)(a5 + 9) = a3;
  }
  else
  {
    v10 = operator new(0x170uLL);
    v11 = (int)v10;
    v27[4] = v10;
    v12 = &psz;
    if ( v10 )
    {
      v28 = v25;
      *(_QWORD *)&v21 = v27;
      v25[3] = (void *)7;
      v25[2] = 0LL;
      LOWORD(v25[0]) = 0;
      std::wstring::assign(v25, (char *)&psz, 0LL);
      v27[3] = (void *)7;
      v27[2] = 0LL;
      LOWORD(v27[0]) = 0;
      if ( *(_WORD *)a1 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)&a1[2 * v13] );
      }
      else
      {
        v13 = 0LL;
      }
      std::wstring::assign(v27, a1, v13);
      v26[3] = (void *)7;
      v26[2] = 0LL;
      LOWORD(v26[0]) = 0;
      std::wstring::assign(
        v26,
        (void **)&Microsoft::Diagnostics::CAsimovTriggerSerializer::k_telClientSyntheticProviderName,
        0LL,
        0xFFFFFFFFFFFFFFFFuLL);
      v14 = Microsoft::Diagnostics::CETWTrigger::CETWTrigger(
              v11,
              (unsigned int)&GUID_NULL,
              (unsigned int)v26,
              (unsigned int)v27,
              (__int64)v25);
    }
    else
    {
      v14 = 0LL;
    }
    v24 = 7LL;
    Src[2] = 0LL;
    LOWORD(Src[0]) = 0;
    std::wstring::assign(Src, (char *)L"MicrosoftTelemetry", 0x12uLL);
    std::wstring::operator=((void **)(v14 + 312), Src);
    if ( v24 >= 8 )
      operator delete(Src[0]);
    *(_QWORD *)(v14 + 264) = v22;
    *(_BYTE *)(v14 + 209) = a2;
    *(_BYTE *)(v14 + 208) = a3;
    *(_OWORD *)pData_8 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::IAction>::_Resetp<Microsoft::Diagnostics::CDelayAction>(pData_8, v14);
    v21 = 0LL;
    v15 = (__int64)pData_8[1];
    if ( pData_8[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)pData_8[1] + 2);
      v15 = (__int64)pData_8[1];
    }
    std::_Ptr_base<CHttpRequest>::_Reset0(&v21, (__int64)pData_8[0], v15);
    *(_OWORD *)a5 = *(_OWORD *)Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings(
                                 (RTL_SRWLOCK *)qword_1801436D0,
                                 (__int64)&v28,
                                 &v21,
                                 0);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v21);
    if ( *((double *)qword_1801436D0 + 66) + *(double *)a5 > 100.0 )
    {
      v8 = 1;
    }
    else if ( (unsigned int)dword_180143610 > 4
           && (qword_180143620 & 0x10000) != 0
           && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      LODWORD(v19) = 0;
      if ( a1 )
      {
        v12 = (const GUID *)a1;
        v19 = -1LL;
        do
          ++v19;
        while ( *(_WORD *)&a1[2 * v19] );
      }
      v30 = v12;
      v31 = 2 * v19 + 2;
      v32 = 0;
      TlgWrite(v16, &unk_180111BF4, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(pData_8);
    return v8;
  }
  return result;
}
